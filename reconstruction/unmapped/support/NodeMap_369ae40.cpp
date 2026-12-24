// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after the unit of 0x78b0, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x7ae0 g_nodeMap_369ae40 (initializer)
// CI hash: 0x7ae0 ??__Eg_nodeMap_369ae40@@YAXXZ
// Adapted bodies: none.
#include "NodeMap_369ae40.h"

// Starts out empty, with its own head node.
NodeMap_369ae40 g_nodeMap_369ae40;
