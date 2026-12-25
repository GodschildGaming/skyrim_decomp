// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd06840 Ownerd06840::Ownerd06840
// CI hash: 0xd06840 ??0Ownerd06840@@QEAA@AEBV0@@Z
#include "Ownerd06840.h"

// Copies another one; the count of owners starts new.
Ownerd06840::Ownerd06840(const Ownerd06840& a_other) :
    unk20(a_other.unk20)
{
    unk10 = a_other.unk10;
    unk18 = a_other.unk18;
}
