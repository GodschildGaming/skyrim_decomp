// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Arrayf0be0, Allocatorce0cb0, ArrayBasece0970, MusicBasef0be0, Musicf0be0: GUESS(low) STANDIN
// unk00, unk08, unk48, unk0C, unk10, unk18, unk30, g_music20d3cb0: GUESS(low)
#pragma once

#include <cstdint>

class Allocatorce0cb0
{
public:
    Allocatorce0cb0();
    ~Allocatorce0cb0();

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};

class ArrayBasece0970
{
public:
    ArrayBasece0970();

    std::uint32_t unk00;  // 00
};

template <class T>
class Arrayf0be0 : public Allocatorce0cb0, public ArrayBasece0970
{
};

class MusicBasef0be0
{
public:
    MusicBasef0be0() :
        unk48(0)
    {
    }
    virtual ~MusicBasef0be0();  // 00

    std::uint32_t unk08;      // 08
    std::uint8_t unk0C;       // 0C
    float unk10;              // 10
    Arrayf0be0<void*> unk18;  // 18
    Arrayf0be0<void*> unk30;  // 30
    std::uint32_t unk48;      // 48
};

class Musicf0be0 : public MusicBasef0be0
{
public:
    Musicf0be0() { unk0C = 100; }
    ~Musicf0be0();
};

extern Musicf0be0 g_music20d3cb0;
