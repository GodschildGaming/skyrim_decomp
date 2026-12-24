// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe5ac0 g_colore5ac0 (initializer)
// CI hash: 0xe5ac0 ??__Eg_colore5ac0@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Colore5ac0.h"

// Builds a color with every channel at the lowest float.
Colore5ac0 g_colore5ac0(-FLT_MAX, -FLT_MAX, -FLT_MAX, -FLT_MAX);
