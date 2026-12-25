// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers; sibling symbol-file names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; the growth step follows reconstruction/unmapped/support/hkDefaultError_ab8120.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRemoveTerminalsMoppModifier, hkpMoppModifier: EXE_RTTI
// addTerminalRemoveInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// TerminalRemoveInfo, unk0, offset, infos, Unk_01, a_offset, array, info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

class hkpMoppModifier
{
public:
    virtual ~hkpMoppModifier();                                   // 00
    virtual void Unk_01() = 0;                                    // 01
    virtual void addTerminalRemoveInfo(std::uint32_t a_offset) = 0;  // 02
};

class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier
{
public:
    // One recorded place.
    struct TerminalRemoveInfo
    {
        std::uint32_t unk0 : 8;
        std::uint32_t offset : 24;
    };

    ~hkpRemoveTerminalsMoppModifier() override;
    void Unk_01() override;
    void addTerminalRemoveInfo(std::uint32_t a_offset) override;  // compared: 0xb40f70

    hkArray<TerminalRemoveInfo> infos;  // 18
};
static_assert(sizeof(hkpRemoveTerminalsMoppModifier::TerminalRemoveInfo) == 4, "the size of one element of the array");
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, infos) == 0x18, "infos offset");
