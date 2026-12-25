// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ab6a0, Function5f4ee0, Entry_5ab6a0, gDefaultMsg_5ab6a0, gContext_5ab6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_5ab6a0 {
    std::uint8_t unk00[0x18];
    const char* msg18;
};
static_assert(offsetof(Entry_5ab6a0, msg18) == 0x18, "Entry_5ab6a0::msg18 offset");

extern const char gDefaultMsg_5ab6a0[];
extern void* gContext_5ab6a0;

void Function5f4ee0(void* a_context, std::uint32_t a_code, const char* a_msg, std::uint32_t a_arg);
void Function5ab6a0(const Entry_5ab6a0* a_entry);
