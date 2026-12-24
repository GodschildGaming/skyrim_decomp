// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiObjectData, BSFixedString, Copy, name: declared in unmapped/support/NiObject_109ccd0.h, labelled there
// NiObjectData_109ceb0, SetName, a_name: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include "../../unmapped/support/NiObject_109ccd0.h"

// guess: the owner is the merged NiObjectData, whose constructor and destructor precede this function; that class lacks this member.
class NiObjectData_109ceb0 : public NiObjectData
{
public:
    void SetName(const BSFixedString* a_name);  // compared: 0x109ceb0
};
