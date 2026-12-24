// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: Generated from matched 0xd36d40 (thirdparty/scaleform/Arrayd36d40), an adaptation of CommonLibSSE-NG GArrayDataBase::Reserve. The element size and statistics id are inferred. Storage and policy accessors are in ScaleformArrayStorage.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// Arraydf66d0, Elementdf66d0, raw: GUESS(low) STANDIN
// GArrayDataBase::Reserve, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); method and parameter names reused in Arraydf66d0::Reserve
#pragma once

#include <cstdint>

#include "ScaleformArrayStorage.h"

struct Elementdf66d0
{
    std::uint32_t raw;  // 00
};
static_assert(sizeof(Elementdf66d0) == 0x4, "element size");

struct Arraydf66d0 : ScaleformArrayStorage
{
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);
};
