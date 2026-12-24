// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione51d40, Settingse51d40, Slote51d40, values, tag, slots, mask, set: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Slote51d40 {
    std::uint32_t values[3];
    unsigned char tag;
};

struct Settingse51d40 {
    Slote51d40 slots[5];
    unsigned char mask;

    inline void set(unsigned i, const Slote51d40& slot)
    {
        mask |= 1u << i;
        slots[i].values[0] = slot.values[0];
        slots[i].values[1] = slot.values[1];
        slots[i].values[2] = slot.values[2];
        slots[i].tag = slot.tag;
    }
};

Settingse51d40* Functione51d40(Settingse51d40* settings);  // compared: 0xe51d40
