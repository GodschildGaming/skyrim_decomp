// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of 0x1074980 (reconstruction/bshavok/bhkRagdollController1074980.cpp, same change): source copied, types and members replaced.
// BSResourceFaceGenBinaryFile427760: EXE_RTTI STANDIN; a partial view of BSResourceFaceGenBinaryFile, the address ends the name
// FutBinaryFileC: from BSResourceFaceGenBinaryFile_4271b0.h, labelled there
// ResourceStream427760, StreamSource427760, GetStreamSize, stream, source, size, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSResourceFaceGenBinaryFile_4271b0.h"

// What the stream reads from. guess: the value at 08 is its size in bytes.
struct StreamSource427760
{
    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t size;        // 08
};
static_assert(offsetof(StreamSource427760, size) == 0x8, "StreamSource427760::size offset");

// The stream that the file object opens.
struct ResourceStream427760
{
    std::uint8_t        unk00[0x20];  // 00
    StreamSource427760* source;       // 20
};
static_assert(offsetof(ResourceStream427760, source) == 0x20, "ResourceStream427760::source offset");

// The part of the file object that this function uses. BSResourceFaceGenBinaryFile_4271b0.h leaves the stream without a type.
class BSResourceFaceGenBinaryFile427760 : public FutBinaryFileC
{
public:
    std::uint32_t GetStreamSize() const;  // compared: 0x427760

    ResourceStream427760* stream;  // 50
};
static_assert(offsetof(BSResourceFaceGenBinaryFile427760, stream) == 0x50, "BSResourceFaceGenBinaryFile427760::stream offset");
