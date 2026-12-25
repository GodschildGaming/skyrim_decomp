// Source exposure: mixed (the pinned image listing; file names in assertion texts of the pinned image; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the allocator comes from the included FixedVector1281c90.h, and the text class follows InlineText in the merged unmapped/support/ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// 0x133df30 Md5TextDigest::Md5TextDigest
// CI hash: 0x133df30 ??0Md5TextDigest@@QEAA@XZ
// Adapted bodies: DigestText::DigestText, from InlineText::InlineText in unmapped/support/ServiceRequest.h (CC0-1.0).
#include "Md5TextDigest_133df30.h"

#include <cstring>

// Starts a hash over no data, with an empty text.
Md5TextDigest::Md5TextDigest()
{
    std::memset(&state, 0, sizeof(state));
    InitMd5_13da8f0(&state);
}
