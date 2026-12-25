// Source exposure: mixed (the listing of the pinned image and its run-time type information; authorized sibling source, fo4-private@1b765c70, through the merged Owner8e7c60.h and Owner8e7cf0.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a2c30, 0x17a2c50); the constructor calls are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// g_CombatPathingRequestMultiGoalBuilderRegistration, g_CombatPathingRequestStandardBuilderRegistration: GUESS(low); the names of the merged teardown units
// 0xb08c0 g_CombatPathingRequestMultiGoalBuilderRegistration (initializer)
// 0xb0990 g_CombatPathingRequestStandardBuilderRegistration (initializer)
// CI hash: 0xb08c0 ??__Eg_CombatPathingRequestMultiGoalBuilderRegistration@@YAXXZ
// CI hash: 0xb0990 ??__Eg_CombatPathingRequestStandardBuilderRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged teardown units; here with their constructor arguments.
#include "AutoRegisterPathBuilderFactory_b08c0.h"

// Registers the path builder that serves CombatPathingRequestMultiGoal.
static AutoRegisterPathBuilderFactory_8a010<CombatPathingRequestMultiGoal, CombatPathingRequestBuilder> g_CombatPathingRequestMultiGoalBuilderRegistration(Owner8e7c60::Function8e7c60());

// Registers the path builder that serves CombatPathingRequestStandard.
static AutoRegisterPathBuilderFactory_8a010<CombatPathingRequestStandard, CombatPathingRequestBuilder> g_CombatPathingRequestStandardBuilderRegistration(Owner8e7cf0::Function8e7cf0());
