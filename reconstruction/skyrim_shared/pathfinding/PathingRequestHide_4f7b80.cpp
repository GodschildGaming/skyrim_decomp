// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the body follows the inlined constructor of the matched 0x4f7a10 (reconstruction/unmapped/support/PathingRequestHide_4f7a10.h).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4f7b80 PathingRequestHide::PathingRequestHide
// CI hash: 0x4f7b80 ??0PathingRequestHide@@QEAA@XZ
#include "PathingRequestHide_4f7b80.h"

namespace
{
    constexpr float        kDefaultHideDistance = 128.0f;
    constexpr std::uint8_t kRequestFlag2 = 0x2;  // the meaning is not known
}

// Starts a hide request with the default distance and one request flag set.
PathingRequestHide::PathingRequestHide() :
    hideDistance(kDefaultHideDistance)
{
    flags82 |= kRequestFlag2;
}
