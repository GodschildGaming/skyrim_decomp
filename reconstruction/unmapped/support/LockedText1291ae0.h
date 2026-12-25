// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LockedText1291ae0, LockHolder1291ae0, FixedText1291ae0, inlineText, data, length, capacity, kInlineCapacity, text, unk38, lock, Assign, Clear, a_lock, a_text, a_length, needed, room, holder, g_emptyText1b58020: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_10c240.h"
#include "../../thirdparty/scaleform/LockedValued80600.h"

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// Holds a lock until the end of the block. Like CriticalSectionGuard in bscore/BSSmallBlockAllocator_cea9a0.h it checks
// the pointer only when it leaves.
class LockHolder1291ae0
{
public:
    explicit LockHolder1291ae0(CriticalSection* a_lock) : lock(a_lock) { EnterCriticalSection(lock); }

    ~LockHolder1291ae0()
    {
        if (lock) {
            LeaveCriticalSection(lock);
        }
    }

    CriticalSection* lock;  // 00
};

// A text with room for a short one in itself.
class FixedText1291ae0
{
public:
    enum : std::uint16_t
    {
        kInlineCapacity = 0x28
    };

    // Copies the text, if it fits, and its terminator.
    // NOTE: original quirk: the length is stored even when the text did not fit and was not copied.
    void Assign(const char* a_text, std::uint16_t a_length)
    {
        const std::uint16_t needed = a_length + 1;
        std::uint16_t room;
        if (needed > capacity) {
            room = kInlineCapacity;
            data = inlineText;
            capacity = room;
        } else {
            room = capacity;
        }
        if (data) {
            if (room >= needed) {
                if (data != a_text) {
                    Function10c240(data, room, a_text, a_length);
                }
                data[a_length] = 0;
            }
            length = a_length;
        }
    }

    char inlineText[kInlineCapacity];  // 00
    char* data;                        // 28
    std::uint16_t length;              // 30
    std::uint16_t capacity;            // 32
};
static_assert(sizeof(FixedText1291ae0) == 0x38, "text size");

class LockedText1291ae0
{
public:
    void Clear();  // compared: 0x1291ae0

    FixedText1291ae0 text;  // 00
    bool unk38;             // 38
    CriticalSection lock;   // 40
};
static_assert(offsetof(LockedText1291ae0, lock) == 0x40, "lock offset");
