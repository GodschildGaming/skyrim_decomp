// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSIntToType, BSEndian, ENDIAN, Endian: SYMBOLS(tesv-2013-map); the map has these helpers and Endian members on other classes, their bodies are guesses
// BSSystemMonitorMessage_1597800, kind, size, count: GUESS(low); a system monitor message by its neighbours, field names as in BSSystemMonitorMessageTargetInfo_1597870.h
// SwapChars, left, right, held, value, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Picks an overload by a constant.
template <int value>
struct BSIntToType
{
};

inline void SwapChars(char& left, char& right)
{
    const char held = left;
    left = right;
    right = held;
}

// Reverses four bytes in place.
inline void BSEndian(char* bytes, BSIntToType<4>)
{
    SwapChars(bytes[0], bytes[3]);
    SwapChars(bytes[1], bytes[2]);
}

// Reverses the byte order of a value in place.
template <class T>
inline void ENDIAN(T& value)
{
    BSEndian(reinterpret_cast<char*>(&value), BSIntToType<sizeof(T)>());
}

// Guess: a message of three words, or the first three words of a longer one.
class BSSystemMonitorMessage_1597800
{
public:
    void Endian();

    std::uint32_t kind;   // 00
    std::uint32_t size;   // 04
    std::uint32_t count;  // 08
};
static_assert(offsetof(BSSystemMonitorMessage_1597800, size) == 0x04, "size offset");
static_assert(offsetof(BSSystemMonitorMessage_1597800, count) == 0x08, "count offset");
