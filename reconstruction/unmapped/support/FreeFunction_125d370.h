// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125d370, Owner125d370, FnNonEmpty125d370, FnEmpty125d370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner125d370 {
    std::uint8_t unk00[0xD0];
    std::uint8_t subD0;
};
static_assert(offsetof(Owner125d370, subD0) == 0xD0, "");

void FnNonEmpty125d370(void* a_sub, const char* a_text);
void FnEmpty125d370(void* a_sub, const char* a_text);

void Function125d370(Owner125d370* a_owner, const char* a_text);  // compared: 0x125d370
