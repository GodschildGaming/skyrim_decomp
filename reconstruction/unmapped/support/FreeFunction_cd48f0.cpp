// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xcd48f0 Functioncd48f0
// CI hash: 0xcd48f0 ?Functioncd48f0@@YAXPEAUHolder_cd48f0@@G@Z
// Adapted bodies: the compared body, from its twin 0xcd4a20 (reconstruction/unmapped/support/FreeFunction_cd4a20.cpp)
#include "FreeFunction_cd48f0.h"

// Calls slot 09 of the held item, if there is one, and passes the item and the code on with the value 5.
void Functioncd48f0(Holder_cd48f0* a_holder, std::uint16_t a_code)
{
    if (a_holder->item) {
        a_holder->item->Slot09(true);
        Functionccbd30(Functioncca610(), a_holder->item, a_code, 5);
    }
}
