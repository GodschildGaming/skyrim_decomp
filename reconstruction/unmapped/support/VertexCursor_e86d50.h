// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VertexCursor_e86d50, VertexCursor_e86d50::Next, VertexCursor_e86d50::Grow, VertexCursor_e86d50::used, VertexCursor_e86d50::capacity, VertexCursor_e86d50::buffer, VertexCursor_e86d50::layout: GUESS(low)
// VertexLayout_e86d50, VertexLayout_e86d50::unk00, VertexLayout_e86d50::stride, VertexLayout_e86d50::format, VertexSlot_e86d50, VertexSlot_e86d50::data, VertexSlot_e86d50::format: GUESS(low)
// VertexFormat_e86d50, VertexFormat_e86d50::~VertexFormat_e86d50, VertexFormat_e86d50::Function01, a_data, a_format, a_capacity, a_exact: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: writes and reads one stored form of a vertex. This base form stores nothing.
class VertexFormat_e86d50
{
public:
    virtual ~VertexFormat_e86d50() {}  // 00
    virtual void Function01();         // 01; its further virtual functions are not declared
};

// guess: how the elements of a buffer are laid out.
struct VertexLayout_e86d50
{
    std::uint32_t              unk00;   // 00
    std::uint32_t              stride;  // 04
    const VertexFormat_e86d50* format;  // 08
};
static_assert(offsetof(VertexLayout_e86d50, format) == 0x08, "VertexLayout_e86d50::format offset");

// The place of one element and the format it is written in.
struct VertexSlot_e86d50
{
    VertexSlot_e86d50(void* a_data, const VertexFormat_e86d50* a_format) : data(a_data), format(a_format) {}

    void*                      data;    // 00
    const VertexFormat_e86d50* format;  // 08
};
static_assert(sizeof(VertexSlot_e86d50) == 0x10, "VertexSlot_e86d50 size");

// guess: a buffer that hands out its elements one after the other.
class VertexCursor_e86d50
{
public:
    VertexSlot_e86d50 Next();  // compared: 0xe86d50

    void Grow(std::uint32_t a_capacity, bool a_exact);  // callee at 0xe872a0

    std::uint32_t              used;      // 00
    std::uint32_t              capacity;  // 04
    char*                      buffer;    // 08
    const VertexLayout_e86d50* layout;    // 10
};
static_assert(offsetof(VertexCursor_e86d50, buffer) == 0x08, "VertexCursor_e86d50::buffer offset");
static_assert(offsetof(VertexCursor_e86d50, layout) == 0x10, "VertexCursor_e86d50::layout offset");
