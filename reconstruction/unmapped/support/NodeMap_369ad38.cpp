// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after the unit of 0x78b0, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x78d0 g_nodeMap_369ad38 (initializer)
// CI hash: 0x78d0 ??__Eg_nodeMap_369ad38@@YAXXZ
// Adapted bodies: none.
#include "NodeMap_369ad38.h"

// Starts out empty, with its own head node.
NodeMap_369ad38 g_nodeMap_369ad38;
