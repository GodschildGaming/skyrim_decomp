// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x1074980 (reconstruction/bshavok/bhkRagdollController1074980.cpp, same change): source copied, members replaced.
// 0x10749b0 bhkRagdollController1074980::GetSecondBoneCount
// CI hash: 0x10749b0 ?GetSecondBoneCount@bhkRagdollController1074980@@QEBAHXZ
// Adapted bodies: the compared body, from its twin 0x1074980 (reconstruction/bshavok/bhkRagdollController1074980.cpp).
#include "bhkRagdollController1074980_10749b0.h"

// Returns how many bones the second shared skeleton has, or 0 when there is none.
std::int32_t bhkRagdollController1074980::GetSecondBoneCount() const
{
    if (shareData && shareData->secondSkeleton) {
        return shareData->secondSkeleton->boneCount;
    }
    return 0;
}
