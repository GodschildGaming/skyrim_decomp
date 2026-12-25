// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108f000, Listener108f000, Obj108f000, a_obj, a_enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Listener108f000
{
    void (**vtable00)();         // 00
    std::uint8_t unk08[0x1D9];   // 08
    std::uint8_t muted1E1;       // 1E1
};
static_assert(offsetof(Listener108f000, muted1E1) == 0x1E1, "muted1E1 offset");

struct Obj108f000
{
    std::uint8_t unk00[0x10];   // 00
    Listener108f000* listener10;// 10
    std::uint8_t unk18[0x60];   // 18
    bool enabled78;             // 78
};
static_assert(offsetof(Obj108f000, listener10) == 0x10, "listener10 offset");
static_assert(offsetof(Obj108f000, enabled78) == 0x78, "enabled78 offset");

void Function108f000(Obj108f000* a_obj, bool a_enabled);  // compared: 0x108f000
