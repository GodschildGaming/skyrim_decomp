// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9f7620, Owner9f7620, FnIncRef9f7620, FnDecRef9f7620: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner9f7620 {
    std::uint8_t unk00[0x20];
    void* ptr20;
};
static_assert(offsetof(Owner9f7620, ptr20) == 0x20, "");

void FnIncRef9f7620(void* a_obj);
void FnDecRef9f7620(void* a_obj);

void Function9f7620(Owner9f7620* a_owner, void* const* a_src);  // compared: 0x9f7620
