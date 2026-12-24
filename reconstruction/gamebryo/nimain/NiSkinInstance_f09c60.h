// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x99ba90 (reconstruction/unmapped/wrappers/FreeFunction_99ba90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinInstance_f09c60: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of NiSkinInstance in which skinPartition has the type the merged callee takes; the owner is a guess from the neighbouring functions
// NiSkinInstance_f09c60::skinPartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance_f09c60::Functionf09c60, NiSkinInstance_f09c60::unk00, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_f08430.h"

class NiSkinInstance_f09c60
{
public:
    void Functionf09c60(std::uint8_t a_value);

    std::uint8_t  unk00[0x18];    // 00
    Array_f08430* skinPartition;  // 18
};
static_assert(offsetof(NiSkinInstance_f09c60, skinPartition) == 0x18, "skinPartition offset");
