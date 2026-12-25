// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; a partial view of a placed reference, shared by FreeFunction_205ff0 and PathingDoor_4e12e0; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::parentCell, TESObjectCELL, TESWorldSpace, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::Function3010a0, unk30: GUESS(low) STANDIN
// TESForm, BSHandleRefObject: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class NiPoint3;
class TESObjectCELL;
class TESWorldSpace;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace*  GetWorldSpace() const;  // callee at 0x2f3e00
    const NiPoint3& Function3010a0();       // callee at 0x3010a0

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR cell offset");
