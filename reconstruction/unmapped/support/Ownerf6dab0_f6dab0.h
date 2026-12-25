// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiStreamValue.h, drawing on community headers, sibling names and CrashLogger PDB facts; a declaration repeated from gamebryo/nimain/NiTransformData_f70c60.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf6dab0, Functionf6dab0, KeyLoadFn, g_keyLoadTable, kFloatKeys, kKeyTypeCount, kAxisCount, unk00, numKeys, types, keySizes, keys, a_stream, i, type, keyLoader: GUESS(low) STANDIN; only what the code uses is declared
// g_keySizeTable: GUESS(low); repeats the declaration in gamebryo/nimain/NiTransformData_f70c60.h, which cannot be included together with the stream header
// NiStreamValue, Read, NiStream, iStr: from gamebryo/nimain/NiStreamValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiStreamValue.h"

// The row of the key tables used for float keys, and the number of key types in a row.
constexpr std::uint32_t kFloatKeys = 0;
constexpr std::uint32_t kKeyTypeCount = 6;

// Reads an array of the given number of keys from the stream and returns it.
using KeyLoadFn = void* (*)(NiStream&, std::uint32_t);

// Both tables are only declared here; this unit does not define them.
extern std::uint8_t g_keySizeTable[][kKeyTypeCount];  // 0x331eb80
extern KeyLoadFn g_keyLoadTable[][kKeyTypeCount];     // 0x331de00

class Ownerf6dab0
{
public:
    static constexpr std::uint32_t kAxisCount = 3;

    // Reads three float-key arrays from the stream: for each, the key count and, when it is above zero, the key type,
    // the size of one key and the keys.
    void Functionf6dab0(NiStream& a_stream);  // compared: 0xf6dab0

    std::uint32_t unk00[5];             // 00
    std::uint32_t numKeys[kAxisCount];  // 14
    std::int32_t types[kAxisCount];     // 20
    std::uint8_t keySizes[kAxisCount];  // 2C
    void* keys[kAxisCount];             // 30
};
static_assert(offsetof(Ownerf6dab0, numKeys) == 0x14, "numKeys offset");
static_assert(offsetof(Ownerf6dab0, keys) == 0x30, "keys offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");
