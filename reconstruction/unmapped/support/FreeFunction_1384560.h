// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// WideStr1384560, Record1384560, CopyWideStr1384560, Function1384560, begin00, end08, capEnd10, len18, inlineBuf20, HeapCapacity, Data, Assign, strA, strB, field440, field442, unk443, field444: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WideStr1384560
{
    std::uint16_t* begin00;
    std::uint16_t* end08;
    std::uint16_t* capEnd10;
    std::size_t    len18;
    std::uint16_t  inlineBuf20[0x100];

    std::size_t HeapCapacity() const
    {
        return static_cast<std::size_t>(capEnd10 - begin00);
    }

    const std::uint16_t* Data() const
    {
        return HeapCapacity() > 0 ? begin00 : inlineBuf20;
    }

    void Assign(const std::uint16_t* a_data, std::size_t a_length);  // callee: 0x1384710
};
static_assert(sizeof(WideStr1384560) == 0x220, "WideStr1384560 size");
static_assert(offsetof(WideStr1384560, end08) == 0x8, "WideStr1384560::end08");
static_assert(offsetof(WideStr1384560, capEnd10) == 0x10, "WideStr1384560::capEnd10");
static_assert(offsetof(WideStr1384560, len18) == 0x18, "WideStr1384560::len18");
static_assert(offsetof(WideStr1384560, inlineBuf20) == 0x20, "WideStr1384560::inlineBuf20");

struct Record1384560
{
    WideStr1384560 strA;
    WideStr1384560 strB;
    std::uint16_t  field440;
    std::uint8_t   field442;
    std::uint8_t   unk443;
    std::uint32_t  field444;
};
static_assert(offsetof(Record1384560, strB) == 0x220, "Record1384560::strB");
static_assert(offsetof(Record1384560, field440) == 0x440, "Record1384560::field440");
static_assert(offsetof(Record1384560, field442) == 0x442, "Record1384560::field442");
static_assert(offsetof(Record1384560, field444) == 0x444, "Record1384560::field444");

Record1384560* Function1384560(Record1384560* a_dst, const Record1384560* a_src);  // compared: 0x1384560
