// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OperationTable_1425170, OperationSlot1425170, Finish, slots, unk000, message, finished, result, a_index, a_result, a_message: GUESS(low) STANDIN; what the slots stand for is not known
// FixedText, InlineText: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// One operation: its result and a message for it.
struct OperationSlot1425170
{
    // Notes the result and copies the message.
    void Finish(std::uint64_t a_result, const InlineText<char, 0x200>& a_message)
    {
        finished = true;
        result = a_result;
        message.Set(a_message.Get());
    }

    std::uint8_t     unk000[0x218];  // 000
    FixedText<0x200> message;        // 218
    bool             finished;       // 428
    std::uint64_t    result;         // 430
};
static_assert(offsetof(OperationSlot1425170, finished) == 0x428, "OperationSlot1425170::finished offset");
static_assert(sizeof(OperationSlot1425170) == 0x438, "OperationSlot1425170 size");

// The operations by number. guess: how many there are; the highest number that a caller uses is 5.
class OperationTable_1425170
{
public:
    void Finish(int a_index, std::uint64_t a_result, const InlineText<char, 0x200>& a_message);

    OperationSlot1425170 slots[6];  // 0000
};
