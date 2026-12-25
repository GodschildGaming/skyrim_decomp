// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xc8d30 g_factory20bcc30 (initialiser)
// CI hash: 0xc8d30 ??__Eg_factory20bcc30@@YAXXZ
// 0x17af7c0 g_factory20bcc30 (teardown)
// CI hash: 0x17af7c0 ??__Fg_factory20bcc30@@YAXXZ
#include "Factoryc8d30.h"

// Enters the factory in its table when the program starts, and takes it out at the end.
Factoryc8d30 g_factory20bcc30;
