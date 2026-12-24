// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the twin 0xce5be0 (unmapped/support/Objce5be0); class and fields from the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce6ec0 CompactingStore::Store::Functionce6ec0
// CI hash: 0xce6ec0 ?Functionce6ec0@Store@CompactingStore@@QEBA_N_K@Z
// Adapted bodies: the compared body, from its twin 0xce5be0 (unmapped/support/Objce5be0)
#include "Store_ce6ec0.h"

// Tells whether an address lies in the store's block range and is a multiple of 16 bytes away from its start.
bool CompactingStore::Store::Functionce6ec0(std::uintptr_t a_address) const
{
    if (((a_address - storeBlockMin) & 0xF) == 0 && a_address >= storeBlockMin && a_address < storeEnd) {
        return true;
    }
    return false;
}
