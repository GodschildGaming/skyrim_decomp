// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xca1d20 hkStringPtr*Objca1d20::SetText
// CI hash: 0xca1d20 ?SetText@Objca1d20@@QEAAPEAVhkStringPtr@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Objca1d20.h"

// Gives the string at 0x20 the text a_text and returns that string.
hkStringPtr*Objca1d20::SetText(const char* a_text)
{
    return text.ctor_1409cb860(a_text);
}
