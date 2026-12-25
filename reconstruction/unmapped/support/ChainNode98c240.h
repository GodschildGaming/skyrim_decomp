// Source exposure: mixed (the pinned image listing; through gamebryo/nimain/NiPointer.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the walk follows the neighbour 0x98c2c0 (unmapped/support/FreeFunction_98c2c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// ChainNode98c240, ClearNext, unk00, object, next: GUESS(low) STANDIN; the owner of the chain is not known
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// One node of a chain; every node owns the next one.
struct ChainNode98c240
{
    void ClearNext();  // compared: 0x98c240

    std::uint64_t          unk00[5];  // 00
    NiPointer<NiRefObject> object;    // 28
    ChainNode98c240*       next;      // 30
};
static_assert(offsetof(ChainNode98c240, object) == 0x28, "ChainNode98c240::object offset");
static_assert(sizeof(ChainNode98c240) == 0x38, "ChainNode98c240 size");
