// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8654a0, PartA8654a0, PartB8654a0, Out8654a0, g_header8654a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PartA8654a0 {
    std::uint32_t v0;
    std::uint32_t v1;
    std::uint32_t v2;
    std::uint32_t v3;
    std::uint32_t v4;
};
static_assert(sizeof(PartA8654a0) == 0x14, "PartA8654a0 size");

struct PartB8654a0 {
    std::uint32_t v0;
    std::uint32_t v1;
    std::uint32_t v2;
};
static_assert(sizeof(PartB8654a0) == 0x0C, "PartB8654a0 size");

struct Out8654a0 {
    std::uint32_t header;
    PartA8654a0 partA;
    PartB8654a0 partB;
};
static_assert(offsetof(Out8654a0, partA) == 0x04, "partA offset");
static_assert(offsetof(Out8654a0, partB) == 0x18, "partB offset");
static_assert(sizeof(Out8654a0) == 0x24, "Out8654a0 size");

extern std::uint32_t g_header8654a0;  // data: 0x32049a8

Out8654a0* Function8654a0(Out8654a0* a_out, const PartA8654a0* a_partA, const PartB8654a0* a_partB);  // compared: 0x8654a0
