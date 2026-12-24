// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x15e4d30 (unmapped/support/Owner15e4d30_15e4d30); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c5570 Function15c5570
// CI hash: 0x15c5570 ?Function15c5570@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x15e4d30 (unmapped/support/Owner15e4d30_15e4d30)
#include "FreeFunction_15c5570.h"

// The value that is handed on.
constexpr float kValue15c5570 = 0.01f;

// Sets the flag, then hands the shared object and the value to the function.
void Function15c5570()
{
    g_flag20daa76 = true;
    Function15ba6e0(&g_object20daa60, kValue15c5570);
}
