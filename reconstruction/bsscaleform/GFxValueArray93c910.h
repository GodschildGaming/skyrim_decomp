// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue: declared in GFxValue.h
// GFxValueArray93c910, GFxValueArray93c910::DestroyItems, GFxValueArray93c910::data: GUESS(low) STANDIN; a view of an array of script values
// a_first, a_count: GUESS(low)
#pragma once

#include <cstdint>

#include "GFxValue.h"

class GFxValueArray93c910
{
public:
    void DestroyItems(std::uint32_t a_first, std::uint32_t a_count);

    GFxValue* data;  // 00
};
