// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7bd60, ObjectA7bd60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectA7bd60 {
    std::uint64_t value00;
    union {
        std::uint8_t kind08;
        struct {
            std::uint32_t low08 : 8;
            std::uint32_t flag08 : 1;
        };
    };
    std::uint32_t unk0C;
    void* ptr10;
    void* ptr18;
    void* ptr20;
};
static_assert(offsetof(ObjectA7bd60, value00) == 0x0, "");
static_assert(offsetof(ObjectA7bd60, kind08) == 0x8, "");
static_assert(offsetof(ObjectA7bd60, ptr10) == 0x10, "");
static_assert(offsetof(ObjectA7bd60, ptr18) == 0x18, "");
static_assert(offsetof(ObjectA7bd60, ptr20) == 0x20, "");

ObjectA7bd60* Functiona7bd60(ObjectA7bd60* a_obj, std::uint32_t a_value);  // compared: 0xa7bd60
