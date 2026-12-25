// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUIMessageData, IUIMessageData: EXE_RTTI
// BSUIMessageData::~BSUIMessageData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSString, str, fixedStr, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSUIMessageData_66caf0, MessageBase_66caf0, String_66caf0, ReleaseBlock_66caf0, text, size, capacity, unk08, unk0C, a_block: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

// Gives a block back to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseBlock_66caf0(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

struct String_66caf0
{
    ~String_66caf0()
    {
        if (text) {
            ReleaseBlock_66caf0(text);
            text = nullptr;
        }
    }

    char*         text;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_66caf0) == 0x10, "BSString size");

class MessageBase_66caf0
{
public:
    virtual ~MessageBase_66caf0() {}

    std::uint64_t unk08;  // 08
};

// A view of BSUIMessageData: the merged one (0x990820) has an untyped string pointer and no destructor.
class BSUIMessageData_66caf0 : public MessageBase_66caf0
{
public:
    ~BSUIMessageData_66caf0() override;  // compared: 0x66caf0 (deleting form)

    String_66caf0* str;       // 10
    BSFixedString  fixedStr;  // 18
    void*          data;      // 20
};
static_assert(offsetof(BSUIMessageData_66caf0, fixedStr) == 0x18, "fixedStr offset");
static_assert(sizeof(BSUIMessageData_66caf0) == 0x28, "BSUIMessageData size");
