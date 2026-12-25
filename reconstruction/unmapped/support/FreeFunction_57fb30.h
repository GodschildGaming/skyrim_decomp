// Source exposure: mixed (the pinned image listing; run-time type names and sibling game-code names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RefreshContent57fb30, ContentManager57fb30, g_contentManager57fb30, active, unk00, a_content: GUESS(low) STANDIN; the content type comes from the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../std/Lambda22f0981d_5ae5a0.h"
#include "FreeFunction_5890b0.h"

struct ContentManager57fb30
{
    std::uint8_t unk00[0x50];  // 00
    void*        active;       // 50
};
static_assert(offsetof(ContentManager57fb30, active) == 0x50, "active offset");

extern ContentManager57fb30* g_contentManager57fb30;  // data at 0x3210df0

// Handles a content item while the content manager has something active.
void RefreshContent57fb30(Capture584b00 a_content);
