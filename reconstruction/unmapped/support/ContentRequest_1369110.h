// Source exposure: mixed (the pinned image listing, its unwind data and its strings; CrashLogger PDB names in the included FixedVector1281c90.h; declarations from the included merged headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written after its twin 0x1367380 (unmapped/support/BundleRequest_1367380); the base class, the parameters and the path come from ListRequest1368f70.h, a unit in the same change.
// ContentRequest_1369110: GUESS(low) STANDIN; after the path that the request is sent to
// ResponseRequest_13671e0, ListParams1368f70, Response135ee60, bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ListRequest1368f70.h"

// Asks the service for single pieces of player-made content. guess: from the texts of its path.
class ContentRequest_1369110 : public ResponseRequest_13671e0<Response135ee60>
{
public:
    ContentRequest_1369110(std::uint32_t a_language, const ListParams1368f70& a_params, bnet::UniquePtr<Response135ee60>&& a_response);  // compared: 0x1369110
    ~ContentRequest_1369110() override;  // 00
    void Unk_03() override;  // 03
};
static_assert(sizeof(ContentRequest_1369110) == 0x23040, "ContentRequest_1369110 size");
