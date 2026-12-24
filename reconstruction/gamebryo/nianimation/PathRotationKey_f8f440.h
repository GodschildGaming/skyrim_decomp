// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationKey_f8f440, KeyWithPoint_f8f440, KeyWithColor_f8f440, KeyWithRotation_f8f440, LoadBinary, a_stream, time, point, color, rotation: GUESS(low)
// PathRotationKey_f8f440, ColorKey_f901d0, PointKey_f90e40, RotationKey_f915a0, ColorKey_f922e0, PointKey_f93010, RotationKey_f93760, second: GUESS(low); the loaders read a time and three or four numbers
// Point_f8f440, Color_f8f440, Rotation_f8f440, x, y, z, w, r, g, b, a: GUESS(low)
// LoadKeys_f8f440, a_count, NiStream: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class NiStream;

struct Point_f8f440
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Color_f8f440
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

struct Rotation_f8f440
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A moment of an animation. Arrays of keys live on the game heap.
class AnimationKey_f8f440
{
public:
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float time;  // 00
};

// A key with a point.
class KeyWithPoint_f8f440 : public AnimationKey_f8f440
{
public:
    void LoadBinary(NiStream& a_stream);  // callee at 0xF6FCC0

    Point_f8f440 point;  // 04
};

// A key with a color.
class KeyWithColor_f8f440 : public AnimationKey_f8f440
{
public:
    void LoadBinary(NiStream& a_stream);  // callee at 0xF6F050

    Color_f8f440 color;  // 04
};

// A key with a rotation.
class KeyWithRotation_f8f440 : public AnimationKey_f8f440
{
public:
    void LoadBinary(NiStream& a_stream);  // callee at 0xF6F530

    Rotation_f8f440 rotation;  // 04
};

// The keys of the different kinds of interpolation.
class PathRotationKey_f8f440 : public KeyWithRotation_f8f440
{
public:
    PathRotationKey_f8f440();   // the constructor and the destructor are at 0xF8FA70 and 0xF8FAA0
    ~PathRotationKey_f8f440();

    Rotation_f8f440 second;  // 14; not loaded
};
static_assert(sizeof(PathRotationKey_f8f440) == 0x24, "PathRotationKey_f8f440 size");

class ColorKey_f901d0 : public KeyWithColor_f8f440
{
public:
    ColorKey_f901d0();   // the constructor and the destructor are at 0x2A8AE0 and 0x2A8BA0
    ~ColorKey_f901d0();
};
static_assert(sizeof(ColorKey_f901d0) == 0x14, "ColorKey_f901d0 size");

class PointKey_f90e40 : public KeyWithPoint_f8f440
{
public:
    PointKey_f90e40();   // the constructor and the destructor are at 0xF913A0 and 0xF913B0
    ~PointKey_f90e40();
};
static_assert(sizeof(PointKey_f90e40) == 0x10, "PointKey_f90e40 size");

class RotationKey_f915a0 : public KeyWithRotation_f8f440
{
public:
    RotationKey_f915a0();   // the constructor and the destructor are at 0xF91A50 and 0xF91A80
    ~RotationKey_f915a0();
};
static_assert(sizeof(RotationKey_f915a0) == 0x14, "RotationKey_f915a0 size");

class ColorKey_f922e0 : public KeyWithColor_f8f440
{
public:
    ColorKey_f922e0();   // the constructor and the destructor are at 0xF92770 and 0xF92780
    ~ColorKey_f922e0();
};
static_assert(sizeof(ColorKey_f922e0) == 0x14, "ColorKey_f922e0 size");

class PointKey_f93010 : public KeyWithPoint_f8f440
{
public:
    PointKey_f93010();   // the constructor and the destructor are at 0xF93560 and 0xF93570
    ~PointKey_f93010();
};
static_assert(sizeof(PointKey_f93010) == 0x10, "PointKey_f93010 size");

class RotationKey_f93760 : public KeyWithRotation_f8f440
{
public:
    RotationKey_f93760();   // the constructor and the destructor are at 0xF93C20 and 0xF93C50
    ~RotationKey_f93760();
};
static_assert(sizeof(RotationKey_f93760) == 0x14, "RotationKey_f93760 size");

// Makes an array of keys and loads each of them.
template <class Key>
Key* LoadKeys_f8f440(NiStream& a_stream, std::uint32_t a_count)
{
    Key* const keys = new Key[a_count];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        keys[i].LoadBinary(a_stream);
    }
    return keys;
}
