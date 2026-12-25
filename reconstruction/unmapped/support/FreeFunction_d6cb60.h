// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6cb60, ObjD6cb60, HolderD6cb60, ParseInt15a98be: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HolderD6cb60
{
    const char* text00;  // 0x00
};
static_assert(offsetof(HolderD6cb60, text00) == 0x00, "text00 offset");

struct ObjD6cb60
{
    const HolderD6cb60* holder00;  // 0x00
};
static_assert(offsetof(ObjD6cb60, holder00) == 0x00, "holder00 offset");

std::int32_t ParseInt15a98be(const char* a_text);  // 0x15a98be

std::int32_t Functiond6cb60(const ObjD6cb60* a_obj);  // compared: 0xd6cb60
