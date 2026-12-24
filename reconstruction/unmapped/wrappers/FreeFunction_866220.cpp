// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x866220 Function866220
// CI hash: 0x866220 ?Function866220@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_866220.h"

// Guess: the negated scale from physics units to game units.
constexpr float kScale866220 = -69.99125f;

// Caches the scaled value of the current world object.
void Function866220()
{
    g_value866220 = GetInfo866220(g_holder866220->GetWorld866220())->value * kScale866220;
}
