// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x128ee70 (unmapped/support/FreeFunction_128ee70); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128ee40 Function128ee40
// CI hash: 0x128ee40 ?Function128ee40@@YAPEADPEBDD_N@Z
// Adapted bodies: the compared body, from its twin 0x128ee70 (unmapped/support/FreeFunction_128ee70).
#include "FreeFunction_128ee40.h"

// Finds the last occurrence of the character when the flag is set, otherwise the first.
char* Function128ee40(const char* a_text, char a_character, bool a_reverse)
{
    return a_reverse ? Function15a97fe(a_text, a_character) : Function15a97e0(a_text, a_character);
}
