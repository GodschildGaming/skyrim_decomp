// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CountedArray_11d5690, SmallArrayCount11d5690, SmallArrayStorage11d5690, SmallArray11d5690, CountedArray_11d5690::refCount, CountedArray_11d5690::unk04, CountedArray_11d5690::array, CountedArray_11d5690::unk28, SmallArrayCount11d5690::size, SmallArrayStorage11d5690::capacity, SmallArrayStorage11d5690::unk04, SmallArrayStorage11d5690::local: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array; its constructor is a call.
struct SmallArrayCount11d5690
{
    SmallArrayCount11d5690();   // callee at 0xce0970
    ~SmallArrayCount11d5690();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// The storage of a small array; it starts with the room inside the array.
struct SmallArrayStorage11d5690
{
    SmallArrayStorage11d5690() : capacity(0x80000000u) {}

    std::uint32_t capacity;  // 00
    std::uint32_t unk04;     // 04
    std::uint64_t local[2];  // 08
};

struct SmallArray11d5690 : public SmallArrayStorage11d5690, public SmallArrayCount11d5690
{
    SmallArray11d5690() : SmallArrayStorage11d5690(), SmallArrayCount11d5690() {}
    ~SmallArray11d5690();  // callee at 0x71c030
};
static_assert(sizeof(SmallArray11d5690) == 0x20, "SmallArray11d5690 size");

// A shared small array; its holder counts the references at 0 and frees 30 bytes.
class CountedArray_11d5690
{
public:
    CountedArray_11d5690();

    std::uint32_t     refCount;  // 00
    std::uint32_t     unk04;     // 04
    SmallArray11d5690 array;     // 08
    std::uint64_t     unk28;     // 28
};
static_assert(offsetof(CountedArray_11d5690, array) == 0x08, "array offset");
static_assert(sizeof(CountedArray_11d5690) == 0x30, "the size its holder frees");
