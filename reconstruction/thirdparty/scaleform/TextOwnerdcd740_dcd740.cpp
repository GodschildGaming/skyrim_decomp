// Source exposure: mixed (the pinned image listing; the merged GASObject_d125c0.h, StringPairHolderd8fa00_d8fa00 and Ownerdccc40_dccc40).
// Code origin: written from merged 0xdccc40 (unmapped/support/Ownerdccc40_dccc40), which does the same in the other order and with another base.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdcd740 TextOwnerdcd740::ReleaseParts
// CI hash: 0xdcd740 ?ReleaseParts@TextOwnerdcd740@@QEAAXXZ
// Adapted bodies: TextOwnerdcd740::ReleaseParts and SharedTextdcd740::Release from this repository's reconstruction/unmapped/support/Ownerdccc40_dccc40 (CC0-1.0).
#include "TextOwnerdcd740_dcd740.h"

// Gives both texts back and then the parts of the base.
void TextOwnerdcd740::ReleaseParts()
{
    firstText.Get()->Release();
    secondText.Get()->Release();
    Functiond125c0();
}
