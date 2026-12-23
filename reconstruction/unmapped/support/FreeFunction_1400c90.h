// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the unit at 0x1400950 (unmapped/support/FreeFunction_1400950)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1400950 (unmapped/support/FreeFunction_1400950.cpp)
// ParseMediaStatus_1400c90, MediaStatus_1400c90, MediaStatus_1400c90::Unknown, OptionalMediaStatus_1400c90, OptionalMediaStatus_1400c90::value, OptionalMediaStatus_1400c90::hasValue, CompareNoCase_128eb20: GUESS(low)
// MediaStatus_1400c90::Initial, MediaStatus_1400c90::Pending, MediaStatus_1400c90::Failed, MediaStatus_1400c90::Rejected, MediaStatus_1400c90::Passed: GUESS(medium); after the meaning of the name each one is parsed from
// kInitialName_1b0f200, kPendingName_1b0f218, kFailedName_1b0f230, kRejectedName_1b0f248, kPassedName_1b0f260: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two strings, ignoring case, by passing them on to the C runtime. The merged declaration of it in
// unmapped/support/Obj1459310.h leaves out the parameters.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20, declared only

// The names used by the web service.
extern const char kInitialName_1b0f200[];  // 0x1b0f200
extern const char kPendingName_1b0f218[];  // 0x1b0f218
extern const char kFailedName_1b0f230[];  // 0x1b0f230
extern const char kRejectedName_1b0f248[];  // 0x1b0f248
extern const char kPassedName_1b0f260[];  // 0x1b0f260

// Says how far the check of an uploaded medium has come.
enum class MediaStatus_1400c90 : std::int64_t
{
    Unknown = 0,
    Initial = 1,
    Pending = 2,
    Failed = 3,
    Rejected = 4,
    Passed = 5
};

// A parsed value, and whether there is one.
struct OptionalMediaStatus_1400c90
{
    OptionalMediaStatus_1400c90(MediaStatus_1400c90 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    MediaStatus_1400c90 value;  // 00
    bool hasValue;  // 08
};
static_assert(offsetof(OptionalMediaStatus_1400c90, hasValue) == 0x8, "OptionalMediaStatus_1400c90::hasValue offset");

OptionalMediaStatus_1400c90 ParseMediaStatus_1400c90(const char* a_name);  // compared: 0x1400c90
