// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x310d70 (reconstruction/skyrim_shared/world/TESWorldSpace_30db60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace_310fd0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of TESWorldSpace, whose merged declaration keeps persistentCell private
// TESWorldSpace_310fd0::persistentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace_310fd0::Function310fd0, TESWorldSpace_310fd0::unk00, a_reference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2c1800.h"

class TESWorldSpace_310fd0
{
public:
    void Function310fd0(TESObjectREFR* a_reference);

    std::uint8_t   unk00[0x88];     // 00
    TESObjectCELL* persistentCell;  // 88
};
static_assert(offsetof(TESWorldSpace_310fd0, persistentCell) == 0x88, "persistentCell offset");
