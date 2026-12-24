// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object1601bb0, Part1601bb0, Object1608330, Object160a480, Part160a480, Object1614ec0, Part1614ec0, Object1620e20, Part1620e20: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// GetText20, GetText58, SetClamped9C, SetClampedA0, SetClampedA4, SetClampedA8: GUESS(low); named after the offsets they use
// unk00, unk20, unk58, unk9C, unkA0, unkA4, unkA8, unkAC, unkB0: GUESS(low); named by offset. The types of the members the functions use follow the instructions, the others only fill the space
#pragma once

#include <cstdint>
#include <string>

// What Object1601bb0 points to.
struct Part1601bb0
{
    std::uint8_t unk00[0x58];  // 00
    std::string  unk58;        // 58
};

class Object1601bb0
{
public:
    const char* GetText58() const;

    std::uint8_t unk00[0x58];  // 00
    Part1601bb0* unk58;        // 58
};

class Object1608330
{
public:
    const char* GetText58() const;

    std::uint8_t unk00[0x58];  // 00
    std::string  unk58;        // 58
};

// What Object160a480 points to.
struct Part160a480
{
    std::uint8_t unk00[0x20];  // 00
    std::string  unk20;        // 20
};

class Object160a480
{
public:
    const char* GetText20() const;
    void SetClampedA8(float a_value);
    void SetClampedA4(float a_value);
    void SetClampedA0(float a_value);
    void SetClamped9C(float a_value);

    std::uint8_t unk00[0x9C];  // 00
    float        unk9C;        // 9C
    float        unkA0;        // A0
    float        unkA4;        // A4
    float        unkA8;        // A8
    std::uint8_t unkAC[0x4];   // AC
    Part160a480* unkB0;        // B0
};

// What Object1614ec0 points to.
struct Part1614ec0
{
    std::uint8_t unk00[0x58];  // 00
    std::string  unk58;        // 58
};

class Object1614ec0
{
public:
    const char* GetText58() const;

    std::uint8_t unk00[0xA8];  // 00
    Part1614ec0* unkA8;        // A8
};

// What Object1620e20 points to.
struct Part1620e20
{
    std::uint8_t unk00[0x58];  // 00
    std::string  unk58;        // 58
};

class Object1620e20
{
public:
    const char* GetText58() const;

    std::uint8_t unk00[0x58];  // 00
    Part1620e20* unk58;        // 58
};
