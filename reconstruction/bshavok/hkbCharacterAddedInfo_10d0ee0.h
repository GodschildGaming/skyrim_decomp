// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbCharacterStringData_add100.h, community declarations and CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterAddedInfo: EXE_RTTI
// FinishLoadedObject, unk08, unk10, unk18, unk20, unk28, a_flag, a_object, a_finishing: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkbCharacterStringData_add100.h"

// What a tool is told about a character that was added.
class hkbCharacterAddedInfo
{
public:
    // Keeps the loaded data; each string decides for itself what it has to fix up.
    explicit hkbCharacterAddedInfo(hkFinishLoadedObjectFlag a_flag) :
        unk18(a_flag),
        unk20(a_flag),
        unk28(a_flag)
    {}
    virtual ~hkbCharacterAddedInfo();

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0x10d0ee0

    std::uint64_t unk08;  // 08; the size and the count of a counted object
    std::uint64_t unk10;  // 10
    hkStringPtr   unk18;  // 18
    hkStringPtr   unk20;  // 20
    hkStringPtr   unk28;  // 28
};
static_assert(offsetof(hkbCharacterAddedInfo, unk18) == 0x18, "offset of the first string");
static_assert(sizeof(hkbCharacterAddedInfo) == 0x30, "the size of the declared members");
