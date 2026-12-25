// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VertexElementca3710, VertexElementca3710::unk00, VertexElementca3710::unk04, VertexElementca3710::unk06, VertexElementca3710::unk08, VertexElementca3710::unk0C, AreSameElementsca3710, a_left, a_right: GUESS(low) STANDIN; the callers set up vertex buffers
// hkArray: declared in bshavok/hkArray.h
#pragma once

#include <cstdint>

#include "hkArray.h"

// One element of a vertex description.
struct VertexElementca3710
{
    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
    std::uint8_t  unk0C;  // 0C
};
static_assert(sizeof(VertexElementca3710) == 0x10, "VertexElementca3710 size");

bool AreSameElementsca3710(const hkArray<VertexElementca3710>& a_left, const hkArray<VertexElementca3710>& a_right);
