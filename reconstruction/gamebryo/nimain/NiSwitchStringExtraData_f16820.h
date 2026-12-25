// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included headers; CrashLogger PDB names; sibling source fnv_decomp).
// Code origin: declarations from the pinned image listing; the body in the .cpp follows the merged NiStringsExtraData::CopyMembers in reconstruction/gamebryo/nimain/NiStringsExtraData.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSwitchStringExtraData: EXE_RTTI
// NiSwitchStringExtraData::CopyMembers: GUESS(low); no name is recorded at this address, it is named after the merged NiStringsExtraData::CopyMembers, whose form it shares; the class follows from the index at 0x28 and from the functions of the class right after this one
// NiSwitchStringExtraData::size, NiSwitchStringExtraData::unk1C, NiSwitchStringExtraData::strings, NiSwitchStringExtraData::index, a_dest: GUESS(low)
// Unlockeac790, Unlockeac790::Functioneac790: GUESS(low); declared in bscore/Unlockeac790.h and labelled there
// NiStringsExtraData::CopyMembers: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body that NiSwitchStringExtraData::CopyMembers follows
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:74 (similar body, reached through the merged unit named above)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiExtraData_ef9840.h"

// A counted list of strings, one of which is the selected one.
class NiSwitchStringExtraData : public NiExtraData
{
public:
    void CopyMembers(NiSwitchStringExtraData* a_dest);  // compared: 0xf16820

    std::uint32_t size;     // 18
    std::uint32_t unk1C;    // 1C
    char**        strings;  // 20
    std::int32_t  index;    // 28
};
static_assert(offsetof(NiSwitchStringExtraData, size) == 0x18, "size offset");
static_assert(offsetof(NiSwitchStringExtraData, strings) == 0x20, "strings offset");
static_assert(offsetof(NiSwitchStringExtraData, index) == 0x28, "index offset");
static_assert(sizeof(NiSwitchStringExtraData) == 0x30, "NiSwitchStringExtraData size");
