// Source exposure: mixed (the pinned image listing; community headers; the sibling fo4-private, both through the included header).
// Code origin: adapted from its matched twin 0x494760 (reconstruction/skyrim/ai/BGSProcedureWaitExecState_494760.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSLoadGameBuffer.cpp:200
// State55f9c0, unk00, value04, Function55f9c0, a_state, a_buffer: GUESS(low) STANDIN; the owner is not identified, a member function in the original is likely
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

struct State55f9c0
{
    std::uint32_t unk00;    // 00
    std::uint32_t value04;  // 04
};
static_assert(offsetof(State55f9c0, value04) == 0x04, "value04 offset");

void Function55f9c0(State55f9c0* a_state, BGSLoadGameBuffer* a_buffer);  // compared: 0x55f9c0
