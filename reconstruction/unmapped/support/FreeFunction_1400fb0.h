// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the unit at 0x1400950 (unmapped/support/FreeFunction_1400950)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1400950 (unmapped/support/FreeFunction_1400950.cpp)
// ParseModerationState_1400fb0, ModerationState_1400fb0, ModerationState_1400fb0::Unknown, OptionalModerationState_1400fb0, OptionalModerationState_1400fb0::value, OptionalModerationState_1400fb0::hasValue, CompareNoCase_128eb20: GUESS(low)
// ModerationState_1400fb0::Default, ModerationState_1400fb0::InModeration, ModerationState_1400fb0::Rejected, ModerationState_1400fb0::Blocklisted, ModerationState_1400fb0::Approved: GUESS(medium); after the meaning of the name each one is parsed from
// kDefaultName_1b0ac60, kInModerationName_1b0ac80, kRejectedName_1b0aca0, kBlocklistedName_1b0acc0, kApprovedName_1b0ace0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two strings, ignoring case, by passing them on to the C runtime. The merged declaration of it in
// unmapped/support/Obj1459310.h leaves out the parameters.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20, declared only

// The names used by the web service.
extern const char kDefaultName_1b0ac60[];  // 0x1b0ac60
extern const char kInModerationName_1b0ac80[];  // 0x1b0ac80
extern const char kRejectedName_1b0aca0[];  // 0x1b0aca0
extern const char kBlocklistedName_1b0acc0[];  // 0x1b0acc0
extern const char kApprovedName_1b0ace0[];  // 0x1b0ace0

// Says what moderation has decided about an item.
enum class ModerationState_1400fb0 : std::int64_t
{
    Unknown = 0,
    Default = 1,
    InModeration = 2,
    Rejected = 3,
    Blocklisted = 4,
    Approved = 5
};

// A parsed value, and whether there is one.
struct OptionalModerationState_1400fb0
{
    OptionalModerationState_1400fb0(ModerationState_1400fb0 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    ModerationState_1400fb0 value;  // 00
    bool hasValue;  // 08
};
static_assert(offsetof(OptionalModerationState_1400fb0, hasValue) == 0x8, "OptionalModerationState_1400fb0::hasValue offset");

OptionalModerationState_1400fb0 ParseModerationState_1400fb0(const char* a_name);  // compared: 0x1400fb0
