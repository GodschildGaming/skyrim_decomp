// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written after its twin 0x1367380 (unmapped/support/BundleRequest_1367380); the base class, the parameters and the path come from ListRequest13684e0.h, a unit in the same change.
// CollectionRequest_1368680: GUESS(low) STANDIN; after the path that the request is sent to
// ResponseRequest_13671e0, ListParams13684e0, Response135db70, bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ListRequest13684e0.h"

// Asks the service for collections of player-made content. guess: from the texts of its path.
class CollectionRequest_1368680 : public ResponseRequest_13671e0<Response135db70>
{
public:
    CollectionRequest_1368680(std::uint32_t a_language, const ListParams13684e0& a_params, bnet::UniquePtr<Response135db70>&& a_response);  // compared: 0x1368680
    ~CollectionRequest_1368680() override;  // 00
    void Unk_03() override;  // 03
};
static_assert(sizeof(CollectionRequest_1368680) == 0x23040, "CollectionRequest_1368680 size");
