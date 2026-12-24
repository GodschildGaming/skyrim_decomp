// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// g_guard3351380, g_guard3351420, g_guard3356608: GUESS(low); named after the address; the owner of each is unknown
// 0x17b7f40 g_guard3351380 (teardown)
// CI hash: 0x17b7f40 ??__Fg_guard3351380@@YAXXZ
// 0x17b7f80 g_guard3351420 (teardown)
// CI hash: 0x17b7f80 ??__Fg_guard3351420@@YAXXZ
// 0x17b8880 g_guard3356608 (teardown)
// CI hash: 0x17b8880 ??__Fg_guard3356608@@YAXXZ
#include "CallbackGuard_17b7f40.h"

// Guards that run when the process ends.
static CallbackGuard g_guard3351380;
static CallbackGuard g_guard3351420;
static CallbackGuard g_guard3356608;
