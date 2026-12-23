// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the unit at 0x1400950 (unmapped/support/FreeFunction_1400950)
// SPDX-License-Identifier: CC0-1.0
// 0x1400c90 ParseMediaStatus_1400c90
// CI hash: 0x1400c90 ?ParseMediaStatus_1400c90@@YA?AUOptionalMediaStatus_1400c90@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0x1400950 (unmapped/support/FreeFunction_1400950.cpp)
#include "FreeFunction_1400c90.h"

// Reads a value from its name, ignoring case; a name that is not known gives Unknown, which still counts as a value.
OptionalMediaStatus_1400c90 ParseMediaStatus_1400c90(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, kInitialName_1b0f200) == 0) {
        return MediaStatus_1400c90::Initial;
    }
    if (CompareNoCase_128eb20(a_name, kPendingName_1b0f218) == 0) {
        return MediaStatus_1400c90::Pending;
    }
    if (CompareNoCase_128eb20(a_name, kFailedName_1b0f230) == 0) {
        return MediaStatus_1400c90::Failed;
    }
    if (CompareNoCase_128eb20(a_name, kRejectedName_1b0f248) == 0) {
        return MediaStatus_1400c90::Rejected;
    }
    if (CompareNoCase_128eb20(a_name, kPassedName_1b0f260) == 0) {
        return MediaStatus_1400c90::Passed;
    }
    return MediaStatus_1400c90::Unknown;
}
