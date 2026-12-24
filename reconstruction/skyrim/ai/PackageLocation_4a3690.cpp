// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x4a3610.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a3690 PackageLocation::Function4a3690
// CI hash: 0x4a3690 ?Function4a3690@PackageLocation@@QEBAPEAVBGSKeyword@@XZ
// Adapted bodies: the compared body, from its twin 0x4a3610 (skyrim/ai/PackageLocation_4a3610)
#include "PackageLocation_4a3690.h"

// Returns the pointer of a location near a linked reference, or null for every other kind of location.
BGSKeyword* PackageLocation::Function4a3690() const
{
    if (locType == static_cast<std::uint8_t>(Type::kNearLinkedReference)) {
        return keyword;
    }
    return nullptr;
}
