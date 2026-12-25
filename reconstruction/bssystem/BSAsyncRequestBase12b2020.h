// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425e0000_6_o2.cpp:387
// Adapted bodies: none.
// BSPlatform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAsyncRequestBase12b2020, a_other, result, id, name, flag: GUESS(low) STANDIN; a view of BSAsyncRequestBase
// RequestResult12b3440, unk00: GUESS(low) STANDIN
// MovedName12b2020: GUESS(low) STANDIN; the move constructor of BSFixedString
#pragma once

#include <cstdint>

struct RequestResult12b3440
{
    // Takes over the contents of the other result.
    // noexcept: the exception data of this constructor itself (0x12b3440) marks it as a function that lets no exception out.
    RequestResult12b3440(RequestResult12b3440&& a_other) noexcept;  // callee at 0x12b3440
    // Also gives the contents back when the move of the name, which follows in the constructor below, throws.
    ~RequestResult12b3440();  // callee at 0x1281f80

    std::uint64_t unk00[5];  // 00
};

struct MovedName12b2020
{
    MovedName12b2020(MovedName12b2020&& a_other);  // callee at 0xeb1090
    ~MovedName12b2020();                           // callee at 0xeb1100

    const char* value;  // 00
};

namespace BSPlatform
{
    // A request to an online service that ends on another thread.
    class BSAsyncRequestBase12b2020
    {
    public:
        BSAsyncRequestBase12b2020(BSAsyncRequestBase12b2020&& a_other);
        virtual ~BSAsyncRequestBase12b2020();

    protected:
        RequestResult12b3440 result;  // 08
        std::uint64_t        id;      // 30
        MovedName12b2020     name;    // 38
        std::int32_t         flag;    // 40
    };
    static_assert(sizeof(BSAsyncRequestBase12b2020) == 0x48, "BSAsyncRequestBase size");
}
