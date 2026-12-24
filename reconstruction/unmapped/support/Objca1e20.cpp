// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xca1e20 Objca1e20::SetReference
// CI hash: 0xca1e20 ?SetReference@Objca1e20@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Objca1e20.h"

// guess: replaces the counted reference at 0x8 with one to a_object.
void Objca1e20::SetReference(void* a_object)
{
    reference.Functionbfaae0(a_object);
}
