// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1234b90, Target1234b90, Holder1234b90, g_global1234b90, Dispatch18, unk00, field28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1234b90 {
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Dispatch18(void* a_arg1, void* a_arg2, void* a_arg3) = 0;
};

struct Holder1234b90 {
    std::uint8_t unk00[0x28];
    std::uint8_t field28[1];
};
static_assert(offsetof(Holder1234b90, field28) == 0x28, "Holder1234b90::field28 offset");

extern Holder1234b90* g_global1234b90;  // 0x143350a00

void Function1234b90(Target1234b90* a_self, void* a_arg1, void* a_arg2);  // compared: 0x1234b90
