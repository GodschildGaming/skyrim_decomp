// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x4a3710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageLocation, PackageLocation::Type, kObjectID, locType, object, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::Function4a3720, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

// The merged declarations of this class have no typed member for this kind of location.
class PackageLocation
{
public:
    enum class Type
    {
        kObjectID = 4
    };

    void Function4a3720(TESForm* a_object);

    std::uint64_t unk00;    // 00
    std::uint8_t  locType;  // 08
    TESForm*      object;   // 10
};
static_assert(offsetof(PackageLocation, locType) == 0x8, "locType offset");
static_assert(offsetof(PackageLocation, object) == 0x10, "object offset");
