// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point_644270, Source_644270, Resolve_644270, Manager_644270, Load_644270, Attach_644270, Position_644270, SetLevel_644270, Start_644270, Function644270, x, y, z, unknown, data: GUESS(low)
#pragma once

#include <cstdint>

struct Point_644270 {
    float x;
    float y;
    float z;
};

struct Source_644270 {
    std::uint8_t unknown[32];
    std::uint8_t data[16];
};

extern "C" {
    bool Resolve_644270(Source_644270*, Point_644270*);
    void* Manager_644270();
    void Load_644270(void*, void*, const void*, unsigned);
    void Attach_644270(void*, void*);
    void Position_644270(void*, float, float, float);
    void SetLevel_644270(void*, unsigned);
    bool Start_644270(void*);
}

bool Function644270(void* target, Source_644270* source, Point_644270* point, void* parent, bool fullLevel);
