// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed340 g_lifoAllocator20d2500 (initialiser)
// CI hash: 0xed340 ??__Eg_lifoAllocator20d2500@@YAXXZ
// 0x17b50a0 g_lifoAllocator20d2500 (teardown)
// CI hash: 0x17b50a0 ??__Fg_lifoAllocator20d2500@@YAXXZ
// Adapted bodies: none.
#include "BhkLifoAllocator_ed340.h"

// The one allocator of this kind. It is constant-initialised, so start-up only registers its destruction; both are compared.
BhkLifoAllocator g_lifoAllocator20d2500;
