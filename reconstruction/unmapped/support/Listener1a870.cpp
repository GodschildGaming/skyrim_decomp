// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1a870 g_listener207bb38 (initialiser)
// CI hash: 0x1a870 ??__Eg_listener207bb38@@YAXXZ
// 0x1748ab0 g_listener207bb38 (teardown)
// CI hash: 0x1748ab0 ??__Fg_listener207bb38@@YAXXZ
#include "Listener1a870.h"

// Adds the listener to its event source when the program starts, and removes it at the end.
Listener1a870 g_listener207bb38;
