// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1074980 bhkRagdollController1074980::GetFirstBoneCount
// CI hash: 0x1074980 ?GetFirstBoneCount@bhkRagdollController1074980@@QEBAHXZ
// Adapted bodies: none
#include "bhkRagdollController1074980.h"

// Returns how many bones the first shared skeleton has, or 0 when there is none.
std::int32_t bhkRagdollController1074980::GetFirstBoneCount() const
{
    if (shareData && shareData->firstSkeleton) {
        return shareData->firstSkeleton->boneCount;
    }
    return 0;
}
