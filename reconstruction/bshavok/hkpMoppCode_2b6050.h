// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations through hkReferencedObjectInlineView.h and hkArray.h).
// Code origin: adapted from the merged twin unmapped/support/ArrayOwner4086e0_4086e0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMoppCode: EXE_RTTI STANDIN; its header information is four plain floats here
// info, data, buildType: CRASHLOGGER_PDB(59818@2026.10.24)
// CodeArray, kCapacityMask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Global20bce08.h"
#include "hkArray.h"
#include "hkReferencedObjectInlineView.h"

// A collision code object: some header information and the code bytes.
class hkpMoppCode : public hkReferencedObjectInlineView
{
public:
    // The code bytes; the array frees them when it owns them.
    struct CodeArray : hkArray<std::uint8_t>
    {
        static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

        ~CodeArray()
        {
            _size = 0;
            if (_capacityAndFlags >= 0) {
                Allocator20bce08& allocator = Global20bce08::unk;
                allocator.BufFree(_data, _capacityAndFlags & kCapacityMask);
            }
            _data = nullptr;
            _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
        }
    };

    ~hkpMoppCode() override;  // compared: 0x2b6050

    float        info[4];    // 10
    CodeArray    data;       // 20
    std::uint8_t buildType;  // 30
};
static_assert(offsetof(hkpMoppCode, data) == 0x20, "hkpMoppCode data offset");
static_assert(offsetof(hkpMoppCode, buildType) == 0x30, "hkpMoppCode buildType offset");
