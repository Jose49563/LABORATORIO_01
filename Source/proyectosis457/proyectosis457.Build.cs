// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class proyectosis457 : ModuleRules
{
	public proyectosis457(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });
	}
}
