// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x87980 g_factory20b2ff0 (initialiser)
// CI hash: 0x87980 ??__Eg_factory20b2ff0@@YAXXZ
// 0x178d410 g_factory20b2ff0 (teardown)
// CI hash: 0x178d410 ??__Fg_factory20b2ff0@@YAXXZ
#include "Factory87980.h"

// Enters the factory in its table when the program starts, and takes it out at the end.
Factory87980 g_factory20b2ff0;
