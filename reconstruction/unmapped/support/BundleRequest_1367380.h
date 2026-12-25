// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the base class, the parameters and the path come from ListRequest13671e0.h, a unit in the same change.
// BundleRequest_1367380: GUESS(low) STANDIN; after the path that the request is sent to
// ResponseRequest_13671e0, ListParams13671e0, MakePath_1367a70, Response1367f60, bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ListRequest13671e0.h"

// Asks the service for bundles of player-made content. guess: from the texts of its path.
class BundleRequest_1367380 : public ResponseRequest_13671e0<Response1367f60>
{
public:
    BundleRequest_1367380(std::uint32_t a_language, const ListParams13671e0& a_params, bnet::UniquePtr<Response1367f60>&& a_response);  // compared: 0x1367380
    ~BundleRequest_1367380() override;  // 00
    void Unk_03() override;  // 03
};
static_assert(sizeof(BundleRequest_1367380) == 0x23040, "BundleRequest_1367380 size");
