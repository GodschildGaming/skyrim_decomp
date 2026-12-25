// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Stepper_eac030::Start, Stepper_eac030, Segment_eac030: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// startX, startY, startZ, endX, endY, endZ, steps, count, active, stepX, stepY, stepZ, fromX, fromY, fromZ, valid, unk20, rangeX, rangeY, rangeZ, spreadX, spreadY, spreadZ, weight, unk6C, lifetime, StepLength, a_segment, a_delta, a_steps, distance: GUESS(low); sets up a stepper along a packed segment
#pragma once

#include <cstdint>

// A packed segment with its number of steps.
struct Segment_eac030
{
    std::int16_t startX;  // 00
    std::int16_t startY;  // 02
    std::int16_t startZ;  // 04
    std::int16_t endX;    // 06
    std::int16_t endY;    // 08
    std::int16_t endZ;    // 0A
    std::int16_t steps;   // 0C
    std::int16_t count;   // 0E
};

// The distance covered by one step along one axis.
inline float StepLength_eac030(std::int32_t a_delta, std::int32_t a_steps)
{
    float distance = static_cast<float>(a_delta);
    distance = distance < 0.0f ? -distance : distance;
    return distance / static_cast<float>(a_steps);
}

// Partial view of Stepper_eac030: the values a segment sets.
struct Stepper_eac030
{
    void Start(const Segment_eac030* a_segment);

    std::uint32_t active;     // 00
    float         stepX;      // 04
    float         stepY;      // 08
    float         stepZ;      // 0C
    float         fromX;      // 10
    float         fromY;      // 14
    float         fromZ;      // 18
    std::uint32_t valid;      // 1C
    std::uint64_t unk20[6];   // 20
    float         rangeX;     // 50
    float         rangeY;     // 54
    float         rangeZ;     // 58
    float         spreadX;    // 5C
    float         spreadY;    // 60
    float         spreadZ;    // 64
    float         weight;     // 68
    std::uint32_t unk6C[9];   // 6C
    std::uint16_t lifetime;   // 90
};
