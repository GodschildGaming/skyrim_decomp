// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Optional1259880, Value1259880, Token1259880, Owner1259880: GUESS(low) STANDIN
// unk08, unk00, unk0000, unk410, unk420, unk0430, unk440, unk0448, unk1878, Reset: GUESS(low)
#pragma once

#include <cstdint>

// A value that may be missing.
template <class T>
class Optional1259880
{
public:
    ~Optional1259880() { Reset(); }

    void Reset()
    {
        if (unk08) {
            unk00.~T();
            unk08 = false;
        }
    }

    union
    {
        T unk00;  // 00
    };
    bool unk08;  // 08
};

class Value1259880
{
public:
    ~Value1259880() { unk00 = nullptr; }

    void* unk00;  // 00
};

// Runs a function on its data when it goes away.
class Token1259880
{
public:
    Token1259880() :
        unk00(nullptr),
        unk08(nullptr)
    {
    }
    ~Token1259880()
    {
        if (unk08) {
            unk08(unk00);
        }
        unk00 = nullptr;
    }

    void* unk00;           // 00
    void (*unk08)(void*);  // 08
};

class Owner1259880
{
public:
    ~Owner1259880();

    std::uint8_t unk0000[0x410];            // 0000
    Optional1259880<std::uint64_t> unk410;  // 410
    Optional1259880<std::uint64_t> unk420;  // 420
    std::uint8_t unk0430[0x10];             // 0430
    Value1259880 unk440;                    // 440
    std::uint8_t unk0448[0x1430];           // 0448
    Token1259880 unk1878;                   // 1878
};
