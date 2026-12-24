// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object4e46f0, Object834170, Object8356a0, Object835a80, Object836280, Object836920, Object836bc0, Object836f20, Object837770, Object837f90, Objectccb0c0, Partccb0c0, Objectd6bbf0, Partd6bbf0: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// AddSize, Get64, Get90, GetLevel38: GUESS(low); named after the offsets they use
// unk00, unk08, unk38, unk64, unk90, unkF8: GUESS(low); named by offset. The types of the members the functions use follow the instructions, the others only fill the space
// g_value20a2a88, g_value20a2aa0, g_value20a2fc8: GUESS(low); named after their addresses
#pragma once

#include <cstdint>

// Limits that the levels below compare with.
extern float g_value20a2a88;
extern float g_value20a2aa0;
extern float g_value20a2fc8;

class Object4e46f0
{
public:
    bool AddSize();

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
};

class Object834170
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object8356a0
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object835a80
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object836280
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object836920
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object836bc0
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object836f20
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object837770
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object837f90
{
public:
    std::int32_t GetLevel38() const;

    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

// What Objectccb0c0 points to.
struct Partccb0c0
{
    std::uint8_t unk00[0x64];  // 00
    std::int32_t unk64;        // 64
};

class Objectccb0c0
{
public:
    std::int32_t Get64() const;

    std::uint8_t unk00[0xF8];  // 00
    Partccb0c0*  unkF8;        // F8
};

// What Objectd6bbf0 points to.
struct Partd6bbf0
{
    std::uint8_t unk00[0x90];  // 00
    std::int32_t unk90;        // 90
};

class Objectd6bbf0
{
public:
    std::int32_t Get90() const;

    Partd6bbf0* unk00;  // 00
};
