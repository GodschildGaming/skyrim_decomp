// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionce91d0, WholePage_ce91d0, WholePage_ce91d0::mem, WholePage_ce91d0::record, a_page: GUESS(low) STANDIN
// BlockPage: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSmallBlockAllocator.h"

// A whole small-block page: the page record sits behind the memory that it manages.
struct WholePage_ce91d0
{
    char mem[0x1FE0];                             // 0000
    BSSmallBlockAllocatorUtil::BlockPage record;  // 1FE0
};
static_assert(offsetof(WholePage_ce91d0, record) == 0x1FE0, "WholePage_ce91d0::record offset");
static_assert(sizeof(WholePage_ce91d0) == 0x2000, "WholePage_ce91d0 size");

char* Functionce91d0(BSSmallBlockAllocatorUtil::BlockPage* a_page);
