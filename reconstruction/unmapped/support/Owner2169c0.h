// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapBase2169c0, Map2169c0, Owner2169c0: GUESS(low) STANDIN
// Functioneaca30, a_memory, Function216840, unk10, unk08, Function216ca0, unk00: GUESS(low)
#pragma once

#include <cstdint>

void Functioneaca30(void* a_memory);

template <class T>
class MapBase2169c0
{
public:
    virtual ~MapBase2169c0()
    {
        Function216840();
        Functioneaca30(unk10);
    }

    void Function216840();

    std::uint32_t unk08;  // 08
    void* unk10;          // 10
};

template <class T>
class Map2169c0 : public MapBase2169c0<T>
{
public:
    ~Map2169c0() { this->Function216840(); }
};

class Owner2169c0
{
public:
    ~Owner2169c0();

    void Function216ca0();

    std::uint8_t unk00[8];   // 00
    Map2169c0<void*> unk08;  // 08
};
