// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class DM3 : ModuleRules
{
	public DM3(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"DM3",
			"DM3/Variant_Platforming",
			"DM3/Variant_Platforming/Animation",
			"DM3/Variant_Combat",
			"DM3/Variant_Combat/AI",
			"DM3/Variant_Combat/Animation",
			"DM3/Variant_Combat/Gameplay",
			"DM3/Variant_Combat/Interfaces",
			"DM3/Variant_Combat/UI",
			"DM3/Variant_SideScrolling",
			"DM3/Variant_SideScrolling/AI",
			"DM3/Variant_SideScrolling/Gameplay",
			"DM3/Variant_SideScrolling/Interfaces",
			"DM3/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
