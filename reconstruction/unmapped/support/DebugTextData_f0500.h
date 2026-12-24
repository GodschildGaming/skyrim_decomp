// Source exposure: mixed (the listing of the pinned image; names from the 2013 linker map; CommonLibSSE-NG declarations and sibling source fo4-private@1b765c70 through the included merged headers).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged header
// BSStringT, pString, sLen, sMaxLen: SIBLING(fo4-private@1b765c70, author-permission); declared in the included merged header
// DebugTextData, DebugTextData::DebugTextData, DebugTextData::~DebugTextData, pDebugTextList: SYMBOLS(tesv-2013-map)
// x, y, unk08, unk10, text, unk28, unk2C, unk30, unk34, unk38, unk40: GUESS(low); used beside the DebugText functions
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStringT_10d660.h"
#include "../../gamebryo/nimain/NiPointer.h"

// One line of debug text on the screen.
struct DebugTextData
{
    DebugTextData();   // callee at 0x1179e80
    ~DebugTextData();  // callee at 0x1179ff0

    float                                          x;      // 00
    float                                          y;      // 04
    std::int32_t                                   unk08;  // 08
    NiPointer<NiRefObject>                         unk10;  // 10
    BSStringT<char, -1, DynamicMemoryManagementPol> text;  // 18
    float                                          unk28;  // 28
    std::uint32_t                                  unk2C;  // 2C
    std::uint32_t                                  unk30;  // 30
    std::uint32_t                                  unk34;  // 34
    std::uint32_t                                  unk38;  // 38
    void*                                          unk40;  // 40
};
static_assert(offsetof(DebugTextData, unk10) == 0x10, "DebugTextData::unk10 offset");
static_assert(offsetof(DebugTextData, text) == 0x18, "DebugTextData::text offset");
static_assert(offsetof(DebugTextData, unk28) == 0x28, "DebugTextData::unk28 offset");
static_assert(offsetof(DebugTextData, unk40) == 0x40, "DebugTextData::unk40 offset");
static_assert(sizeof(DebugTextData) == 0x48, "DebugTextData size");

extern DebugTextData pDebugTextList[200];  // 0x333c590
