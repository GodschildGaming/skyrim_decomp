// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x4a3610.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageLocation, PackageLocation::Type, kNearLinkedReference, locType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::Function4a3690, unk00, keyword: GUESS(low); guess: the keyword that names the link, the field type is not shown here
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;

// The merged declarations of this class have no typed member for this kind of location.
class PackageLocation
{
public:
    enum class Type
    {
        kNearLinkedReference = 6
    };

    BGSKeyword* Function4a3690() const;

    std::uint64_t unk00;    // 00
    std::uint8_t  locType;  // 08
    BGSKeyword*   keyword;  // 10
};
static_assert(offsetof(PackageLocation, locType) == 0x8, "locType offset");
static_assert(offsetof(PackageLocation, keyword) == 0x10, "keyword offset");
