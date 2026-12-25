// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3a4a90, Object3a4a90, flags, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9, Notify: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object3a4a90 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Slot9() = 0;
    virtual void Notify(std::uint32_t code) = 0;

    std::uint8_t unk08[0x30];
    std::uint32_t flags;
};
static_assert(offsetof(Object3a4a90, flags) == 0x38, "offset");

void Function3a4a90(Object3a4a90* obj, std::uint32_t value);  // compared: 0x3a4a90
