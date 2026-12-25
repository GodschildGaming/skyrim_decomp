// Source exposure: mixed (community declarations through hkReferencedObject.h; CrashLogger PDB names; sibling declarations through hkBool.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppAssembler, hkpMoppDefaultAssembler: STANDIN EXE_RTTI; the caller at 0x112db10 passes its own object, which it gets from the function in slot 5 of this class
// MoppNode112dae0, MoppState112dae0: STANDIN GUESS(low); the caller hands the first one to 0x112d510 too and copies the second one as a whole
// hkpMoppDefaultAssembler::Function112dae0, hkpMoppDefaultAssembler::unk10, hkpMoppDefaultAssembler::unk30, a_node, a_current: GUESS(low)
// MoppNode112dae0::unk00, MoppNode112dae0::unk0C, MoppState112dae0::unk00, kSmallNodeLimit: GUESS(low)
// hkBool, hkReferencedObject: from bshavok/hkBool.h and bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkReferencedObject.h"

// A node that the assembler turns into code; only the number the function tests is known.
struct MoppNode112dae0
{
    std::uint8_t unk00[0xC];  // 00
    std::int32_t unk0C;       // 0C
};
static_assert(offsetof(MoppNode112dae0, unk0C) == 0x0C, "MoppNode112dae0::unk0C offset");

// The state the assembler hands down from node to node; only its first number is known.
struct MoppState112dae0
{
    std::int32_t unk00;  // 00
};

// The interface of the assemblers.
class hkpMoppAssembler : public hkReferencedObject
{
};

// The assembler that the image contains.
class hkpMoppDefaultAssembler : public hkpMoppAssembler
{
public:
    // Tells whether a node is small or the current number is above the limit at 0x30.
    hkBool Function112dae0(const MoppNode112dae0* a_node, const MoppState112dae0& a_current) const;  // compared: 0x112dae0

    std::uint8_t unk10[0x20];  // 10
    std::int32_t unk30;        // 30
};
static_assert(offsetof(hkpMoppDefaultAssembler, unk30) == 0x30, "hkpMoppDefaultAssembler::unk30 offset");
