// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_0_o2.cpp:6
// 0xc75630 hkBinaryPackfileWriter::writeClassName
// CI hash: 0xc75630 ?writeClassName@hkBinaryPackfileWriter@@QEAAXAEAUSaveContext@1@AEBVhkClass@@H@Z
// Adapted bodies: writeClassName follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkBinaryPackfileWriter_c75630.h"

namespace
{
// Marks the start of a class name in the file.
constexpr std::uint8_t kClassNameTag = 9;

// What stands in front of a class name; the file holds the first five bytes.
struct ClassNameHeader
{
    std::uint32_t signature;  // 00
    std::uint8_t  tag;        // 04
};

// Reverses the byte order of a word.
inline std::uint32_t SwapBytes(std::uint32_t a_value)
{
    union
    {
        std::uint32_t word;
        std::uint8_t  bytes[4];
    } swapped;
    swapped.word = a_value;
    std::uint8_t held = swapped.bytes[0];
    swapped.bytes[0] = swapped.bytes[3];
    swapped.bytes[3] = held;
    held = swapped.bytes[1];
    swapped.bytes[1] = swapped.bytes[2];
    swapped.bytes[2] = held;
    return swapped.word;
}
}

// Writes the signature and the name of a class and remembers where the name starts.
void hkBinaryPackfileWriter::writeClassName(SaveContext& a_context, const hkClass& a_class, int a_absoluteDataStart)
{
    std::uint32_t signature = a_class.getSignature(0);
    if (a_context.m_endianSwapRequired)
    {
        signature = SwapBytes(signature);
    }
    ClassNameHeader header;
    header.tag = kClassNameTag;
    header.signature = signature;
    a_context.m_stream->write(&header, 5);

    const char* name = a_class.getName();
    const int offset = a_context.m_stream->tell() - a_absoluteDataStart;
    a_context.m_usedClassNames.insert(reinterpret_cast<std::uint64_t>(name), static_cast<std::uint64_t>(offset));
    a_context.m_stream->write(name, hkString::strLen(name) + 1);
}
