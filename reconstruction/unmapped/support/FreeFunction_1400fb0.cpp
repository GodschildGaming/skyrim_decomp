// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the unit at 0x1400950 (unmapped/support/FreeFunction_1400950)
// SPDX-License-Identifier: CC0-1.0
// 0x1400fb0 ParseModerationState_1400fb0
// CI hash: 0x1400fb0 ?ParseModerationState_1400fb0@@YA?AUOptionalModerationState_1400fb0@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0x1400950 (unmapped/support/FreeFunction_1400950.cpp)
#include "FreeFunction_1400fb0.h"

// Reads a value from its name, ignoring case; a name that is not known gives Unknown, which still counts as a value.
OptionalModerationState_1400fb0 ParseModerationState_1400fb0(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kDefaultName_1b0ac60) == 0) {
        return ModerationState_1400fb0::Default;
    }
    if (CompareNoCase_128eb20(a_name, kInModerationName_1b0ac80) == 0) {
        return ModerationState_1400fb0::InModeration;
    }
    if (CompareNoCase_128eb20(a_name, kRejectedName_1b0aca0) == 0) {
        return ModerationState_1400fb0::Rejected;
    }
    if (CompareNoCase_128eb20(a_name, kBlocklistedName_1b0acc0) == 0) {
        return ModerationState_1400fb0::Blocklisted;
    }
    if (CompareNoCase_128eb20(a_name, kApprovedName_1b0ace0) == 0) {
        return ModerationState_1400fb0::Approved;
    }
    return ModerationState_1400fb0::Unknown;
}
