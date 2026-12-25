// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_1e2580, Self_1e2580, TempBufBase_1e2580, TempBuf_1e2580, items00, count08, raw00, cap08, data10, AllocBuf_1e2580, CheckElem_1e2580, PickElem_1e2580, Function1e2580: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_1e2580;

struct Self_1e2580
{
    Elem_1e2580** items00;
    std::uint32_t count08;
};

static_assert(offsetof(Self_1e2580, count08) == 0x08, "layout");

struct TempBufBase_1e2580;

void AllocBuf_1e2580(TempBufBase_1e2580* a_buf, std::size_t a_bytes, std::uint32_t a_align);

struct TempBufBase_1e2580
{
    Elem_1e2580** raw00;
    std::uint32_t cap08;
    Elem_1e2580** data10;

    // Acquires temporary storage for a_count element pointers.
    explicit TempBufBase_1e2580(std::uint32_t a_count)
    {
        AllocBuf_1e2580(this, static_cast<std::size_t>(a_count) * sizeof(Elem_1e2580*), 8u);
        cap08 = a_count;
        data10 = raw00;
    }

    ~TempBufBase_1e2580();
};

static_assert(offsetof(TempBufBase_1e2580, cap08) == 0x08, "layout");
static_assert(offsetof(TempBufBase_1e2580, data10) == 0x10, "layout");

struct TempBuf_1e2580 : TempBufBase_1e2580
{
    // Initializes the temporary buffer wrapper for a_count elements.
    explicit TempBuf_1e2580(std::uint32_t a_count) : TempBufBase_1e2580(a_count) {}

    // Destroys the temporary buffer wrapper.
    ~TempBuf_1e2580() {}
};

bool CheckElem_1e2580(Elem_1e2580* a_elem);
void* PickElem_1e2580(Elem_1e2580** a_items, std::uint32_t a_count);

void* Function1e2580(Self_1e2580* a_self);
