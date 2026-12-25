// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1492d30, Node_1492d30, BaseBuffer_1492d30, Buffer_1492d30, FillBuffer_1492d30, next10, flags20, field00, field08, field10, field18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_1492d30
{
    std::uint8_t unk00[0x10];
    const Node_1492d30* next10;
    std::uint64_t unk18;
    std::uint32_t flags20;
};
static_assert(offsetof(Node_1492d30, next10) == 0x10, "Node_1492d30::next10 offset");
static_assert(offsetof(Node_1492d30, flags20) == 0x20, "Node_1492d30::flags20 offset");

struct BaseBuffer_1492d30
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t field10;
    std::uint32_t unk14;
    std::uint32_t field18;

    ~BaseBuffer_1492d30();
};
static_assert(offsetof(BaseBuffer_1492d30, field00) == 0x00, "BaseBuffer_1492d30::field00 offset");
static_assert(offsetof(BaseBuffer_1492d30, field08) == 0x08, "BaseBuffer_1492d30::field08 offset");
static_assert(offsetof(BaseBuffer_1492d30, field10) == 0x10, "BaseBuffer_1492d30::field10 offset");
static_assert(offsetof(BaseBuffer_1492d30, field18) == 0x18, "BaseBuffer_1492d30::field18 offset");

struct Buffer_1492d30 : BaseBuffer_1492d30
{
    explicit Buffer_1492d30(std::uint32_t a_count);
};

void FillBuffer_1492d30(const Node_1492d30* a_head, Buffer_1492d30* a_buf, std::uint32_t a_start);

void Function1492d30(const Node_1492d30* a_head, Buffer_1492d30* a_out);  // compared: 0x1492d30
