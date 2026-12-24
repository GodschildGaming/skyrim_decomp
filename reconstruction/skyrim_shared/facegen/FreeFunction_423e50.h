// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the value is declared
// Function423e50, g_setting20b03b8, kDegreesToRadians423e50, kHalfPi423e50, a_minimum, a_maximum, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: a game setting that holds a number.
class Setting
{
public:
    std::uint8_t unk00[0x8];  // 00
    float data;               // 08
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");

extern Setting g_setting20b03b8;  // the limit in degrees

void Function423e50(float& a_minimum, float& a_maximum);  // compared: 0x423e50
