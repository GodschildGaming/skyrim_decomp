// Source exposure: mixed (the pinned image listing; file names in assertion texts of the pinned image; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing as a sibling of this project's unit unmapped/support/Md5TextDigest_133df30 (0x133df30).
// Adapted bodies: the constructor, from Md5TextDigest::Md5TextDigest in unmapped/support/Md5TextDigest_133df30 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13db3f0 Sha256TextDigest::Sha256TextDigest
// CI hash: 0x13db3f0 ??0Sha256TextDigest@@QEAA@XZ
#include "Sha256TextDigest_13db3f0.h"

#include <cstring>

// Starts a hash over no data, with an empty text.
Sha256TextDigest::Sha256TextDigest()
{
    std::memset(&state, 0, sizeof(state));
    InitSha256_14443d0(&state);
}
