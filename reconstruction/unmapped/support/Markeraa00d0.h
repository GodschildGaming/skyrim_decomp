// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Shapeaa00d0, Statesaa00d0, Ataa00d0, Markeraa00d0, Markaa00d0, unk00, count, data, unk08, shape, unk18, states, unk38, unk39: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Shapeaa00d0
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

struct Statesaa00d0
{
    // Returns one state.
    std::uint32_t& Ataa00d0(std::int32_t a_index) { return data[a_index]; }

    std::uint32_t* data;  // 00
    void* unk08;          // 08
};

struct Markeraa00d0
{
    Shapeaa00d0* shape;   // 00
    void* unk08[2];       // 08
    void* unk18[2];       // 18
    Statesaa00d0 states;  // 28
    bool unk38;           // 38
    bool unk39;           // 39

    void** Markaa00d0();
};
