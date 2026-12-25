// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_0_o2.cpp:6
// hkStringMapOperations, hkContainerHeapAllocator, hkCachedHashMap, hkStringMap, insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkString, strLen, hkStreamWriter, write, tell, hkBinaryPackfileWriter, writeClassName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SaveContext, m_stream, m_usedClassNames, m_endianSwapRequired: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClassNameHeader, signature, tag, kClassNameTag, SwapBytes: GUESS(low) STANDIN
// UnkNN, unkNN: GUESS(low) STANDIN; NN is the number of the virtual slot or the offset
// a_absoluteDataStart, a_buffer, a_class, a_context, a_key, a_size, a_text, a_value: GUESS(low) STANDIN; parameter names
#pragma once

#include "hkClass_ab16c0.h"

#include <cstddef>
#include <cstdint>

struct hkStringMapOperations
{
};

struct hkContainerHeapAllocator
{
};

// A hash map from one 64-bit word to another.
template <typename Operations, typename Allocator>
class hkCachedHashMap
{
public:
    void insert(std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xab5b10

    std::uint8_t unk00[0x18];  // 00
};

template <typename Value, typename Allocator>
class hkStringMap : public hkCachedHashMap<hkStringMapOperations, Allocator>
{
};

namespace hkString
{
int strLen(const char* a_text);  // callee at 0xaa5a90
}

class hkStreamWriter
{
public:
    virtual ~hkStreamWriter();                              // 00
    virtual void Unk01();                                   // 01
    virtual void Unk02();                                   // 02
    virtual void Unk03();                                   // 03
    virtual int write(const void* a_buffer, int a_size);    // 04
    virtual void Unk05();                                   // 05
    virtual void Unk06();                                   // 06
    virtual void Unk07();                                   // 07
    virtual int tell() const;                               // 08
};

class hkBinaryPackfileWriter
{
public:
    // Partial view of the state of one save.
    struct SaveContext
    {
        std::uint8_t                                unk00[0x28];           // 00
        hkStreamWriter*                             m_stream;              // 28
        std::uint8_t                                unk30[0x20];           // 30
        hkStringMap<int, hkContainerHeapAllocator>  m_usedClassNames;      // 50
        std::uint8_t                                unk68[0x10];           // 68
        bool                                        m_endianSwapRequired;  // 78
    };
    static_assert(offsetof(SaveContext, m_endianSwapRequired) == 0x78, "m_endianSwapRequired offset");

    void writeClassName(SaveContext& a_context, const hkClass& a_class, int a_absoluteDataStart);
};
