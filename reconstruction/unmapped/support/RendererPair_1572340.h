// Source exposure: mixed (the pinned image listing; community declarations and sibling bodies through NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RendererPair_1572340, FirstPart_1572340, SecondPart_1572340, first, second, owner, unk00: GUESS(low) STANDIN
// NiPointer and the types behind it: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct FirstPart_1572340
{
    ~FirstPart_1572340();  // callee at 0x158ec50

    std::uint8_t unk00[0x28];  // 00
};

struct SecondPart_1572340
{
    ~SecondPart_1572340();  // callee at 0x158f4c0

    std::uint8_t unk00[0x28];  // 00
};

// Two parts that share an owner; unmapped/support/FreeFunction_15722e0.h builds the same object.
struct RendererPair_1572340
{
    ~RendererPair_1572340();

    FirstPart_1572340      first;   // 00
    SecondPart_1572340     second;  // 28
    NiPointer<NiRefObject> owner;   // 50
};
static_assert(offsetof(RendererPair_1572340, second) == 0x28, "second offset");
static_assert(offsetof(RendererPair_1572340, owner) == 0x50, "owner offset");
