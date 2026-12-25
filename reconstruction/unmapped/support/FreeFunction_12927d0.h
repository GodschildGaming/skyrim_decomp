// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12927d0, Elem_12927d0, BaseBuf_12927d0, Count_12927d0, Arr_12927d0, DestroyElem_12927d0, FreeBuf_12927d0, Parse_12927d0, AssignStr_12927d0, g_delim_12927d0, g_emptyStr_12927d0, str00, data00, val00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_12927d0 {
    const char* str00;
    std::uint8_t unk08[0x8];
};

static_assert(sizeof(Elem_12927d0) == 0x10, "");
static_assert(offsetof(Elem_12927d0, str00) == 0x00, "");

struct BaseBuf_12927d0 {
    BaseBuf_12927d0();
    ~BaseBuf_12927d0();

    Elem_12927d0* data00;
    std::uint8_t unk08[0x8];
};

static_assert(sizeof(BaseBuf_12927d0) == 0x10, "");
static_assert(offsetof(BaseBuf_12927d0, data00) == 0x00, "");

struct Count_12927d0 {
    Count_12927d0();
    ~Count_12927d0();

    std::uint32_t val00;
    std::uint8_t unk04[0x4];
};

static_assert(sizeof(Count_12927d0) == 0x08, "");
static_assert(offsetof(Count_12927d0, val00) == 0x00, "");

void DestroyElem_12927d0(Elem_12927d0* a_elem);
void FreeBuf_12927d0(BaseBuf_12927d0* a_buf);

struct Arr_12927d0 : BaseBuf_12927d0 {
    // When data00 is non-null, destroys all elements, frees the buffer, and resets the element count.
    inline ~Arr_12927d0()
    {
        Elem_12927d0* ptr = data00;
        if (ptr) {
            std::uint32_t count = count10.val00;
            for (std::uint32_t i = 0u; i < count; ++i) {
                DestroyElem_12927d0(ptr);
                ++ptr;
            }
            FreeBuf_12927d0(this);
            count10.val00 = 0u;
        }
    }

    Count_12927d0 count10;
};

static_assert(offsetof(Arr_12927d0, count10) == 0x10, "");

extern const char g_delim_12927d0[];
extern const char g_emptyStr_12927d0[];

void Parse_12927d0(void* a_src, const char* a_delim, Arr_12927d0* a_out, bool a_flag);
void AssignStr_12927d0(void* a_dst, const char* a_str);

void Function12927d0(void* a_src, void* a_dst);
