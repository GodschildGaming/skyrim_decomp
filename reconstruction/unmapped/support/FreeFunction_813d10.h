// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function813d10, Target813d10, Owner813d10, Dispatch28, unk00, data28, unk2C, target50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target813d10 {
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual bool Dispatch28(void* a_arg, void* a_data) = 0;
};

struct Owner813d10 {
    std::uint8_t unk00[0x28];
    std::uint8_t data28[0x28];
    Target813d10* target50;
};
static_assert(offsetof(Owner813d10, data28) == 0x28, "Owner813d10::data28 offset");
static_assert(offsetof(Owner813d10, target50) == 0x50, "Owner813d10::target50 offset");

bool Function813d10(Owner813d10* a_self, void* a_arg);  // compared: 0x813d10
