// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x10c7c80.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x10c7c80 (reconstruction/unmapped/support/Obj10c7c80.cpp).
// MovementMessageFreezeDirection_121ad20: EXE_RTTI; the suffix is added here
// unk08, unk0C, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// View of MovementMessageFreezeDirection: the merged class in MovementMessage_121ad50.h lacks this second constructor.
class MovementMessageFreezeDirection_121ad20
{
public:
    MovementMessageFreezeDirection_121ad20();  // compared: 0x121ad20
    virtual ~MovementMessageFreezeDirection_121ad20();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::int32_t value;   // 10
};
static_assert(offsetof(MovementMessageFreezeDirection_121ad20, value) == 0x10, "value offset");
