// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB layout; names from the 2013 symbol map).
// Code origin: adapted from the matched twin 0x1d2220 (skyrim/ai/combat/BGSBlockBashData_1d2220); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156940 BaseExtraList_156940::BaseExtraList_156940
// CI hash: 0x156940 ??0BaseExtraList_156940@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1d2220 (skyrim/ai/combat/BGSBlockBashData_1d2220)
#include "BaseExtraList_156940.h"

// Starts with no extra data and no presence bits.
BaseExtraList_156940::BaseExtraList_156940() :
    data(nullptr),
    presence(nullptr)
{
}
