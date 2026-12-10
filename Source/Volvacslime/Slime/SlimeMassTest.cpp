// Copyright Epic Games, Inc. All Rights Reserved.

#include "Misc/AutomationTest.h"
#include "Slime/SlimeMassComponent.h"
#include "Slime/SlimeMassData.h"

#if WITH_DEV_AUTOMATION_TESTS

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FSlimeMassStepsTest, "Volvacslime.Slime.MassSteps",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FSlimeMassStepsTest::RunTest(const FString& Parameters)
{
	const USlimeMassData& Data = *GetDefault<USlimeMassData>();
	const auto Step = [&Data](float Mass, int32 Current) { return USlimeMassComponent::ComputeStep(Data, Mass, Current); };

	TestEqual(TEXT("Start mass is the normal step"), Step(3.f, 1), 1);
	TestEqual(TEXT("Reaching the threshold grows"), Step(4.f, 1), 2);
	TestEqual(TEXT("Just below the threshold stays large"), Step(3.8f, 2), 2);
	TestEqual(TEXT("Below the hysteresis shrinks"), Step(3.5f, 2), 1);
	TestEqual(TEXT("Low mass is the small step"), Step(1.f, 1), 0);
	TestEqual(TEXT("A large gain can skip a step"), Step(8.f, 0), 2);

	const auto Scale = [&Data](float Mass) { return USlimeMassComponent::ComputeScale(Data, Mass); };

	TestEqual(TEXT("Small slime at 1 kg"), Scale(1.f), 0.5f, 0.001f);
	TestEqual(TEXT("Start mass has the normal scale"), Scale(3.f), 1.f, 0.001f);
	TestEqual(TEXT("Large slime at 5 kg"), Scale(5.f), 1.5f, 0.001f);
	TestEqual(TEXT("The scale is continuous across a step threshold"), Scale(4.01f) - Scale(3.99f), 0.005f, 0.001f);
	return true;
}

#endif
