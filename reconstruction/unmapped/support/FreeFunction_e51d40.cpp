// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe51d40 Functione51d40
// Adapted bodies: none.
#include "FreeFunction_e51d40.h"
#include <cstring>

// Initialize all five settings with their default values and enable each slot.
Settingse51d40* Functione51d40(Settingse51d40* settings)
{
    for (unsigned i = 0; i < 5; ++i) {
        auto& slot = settings->slots[i];
        slot.values[1] = slot.values[2] = 0;
        slot.values[0] = 0;
        slot.tag = 0;
    }
    settings->mask = 0;
    settings->set(0, {{0, 0, 0}, 3});
    settings->set(1, {{0, 0, 0}, 2});
    settings->set(2, {{0, 0, 0}, 1});
    settings->mask |= 8;
    const std::uint64_t defaultValue = 0xffffffffff000000ULL;
    std::memcpy(settings->slots[3].values, &defaultValue, sizeof(defaultValue));
    settings->slots[3].values[2] = 0;
    settings->slots[3].tag = 24;
    unsigned char color[4];
    color[1] = 255;
    color[2] = 0;
    color[0] = 0;
    color[3] = 0;
    std::uint32_t packed;
    std::memcpy(&packed, color, sizeof(packed));
    settings->set(4, {{0, 0, packed}, 33});
    return settings;
}
