// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecd2a0, ListEcd2a0: GUESS(low)
#pragma once

#include <cstddef>

struct ListEcd2a0 {
    void* context00;
    void* head08;
    void** tail10;
    void* extra18;
};
static_assert(offsetof(ListEcd2a0, context00) == 0x0, "");
static_assert(offsetof(ListEcd2a0, head08) == 0x8, "");
static_assert(offsetof(ListEcd2a0, tail10) == 0x10, "");
static_assert(offsetof(ListEcd2a0, extra18) == 0x18, "");

ListEcd2a0* Functionecd2a0(ListEcd2a0* a_list, void* a_context);  // compared: 0xecd2a0
