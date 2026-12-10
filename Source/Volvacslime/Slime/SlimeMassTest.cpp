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

	TestEqual(TEXT("Start mass has the normal scale"), USlimeMassComponent::ComputeScale(Data, 3.f, 1), 1.f, 0.001f);
	TestTrue(TEXT("More mass swells inside a step"),
		USlimeMassComponent::ComputeScale(Data, 3.5f, 1) > USlimeMassComponent::ComputeScale(Data, 2.5f, 1));
	return true;
}

#endif
