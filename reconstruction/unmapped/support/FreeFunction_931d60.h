// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_931d60, Pair_931d60, Arr10_931d60, Arr28_931d60, Obj_931d60, Source_931d60, g_source3204b30, FreeArr_ce0ed0, GetSingleton_17eed0, Cleanup_935ee0, Remove_645140, Function931d60, DestroyN, Clear, data00, str00, str08, unk10, unk08, count10, unk00, arr10, arr28, field40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source_931d60;
struct Obj_931d60;

void  FreeArr_ce0ed0(void* a_arr);                         // callee: 0xce0ed0
void* GetSingleton_17eed0();                               // callee: 0x17eed0
void  Cleanup_935ee0(void* a_singleton);                   // callee: 0x935ee0
void  Remove_645140(Source_931d60* a_src, Obj_931d60* a_obj);  // callee: 0x645140

struct Str_931d60
{
    ~Str_931d60();  // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(Str_931d60) == 0x8, "Str_931d60 size");

struct Pair_931d60
{
    Str_931d60   str00;
    Str_931d60   str08;
    std::uint8_t unk10[0x10];
};
static_assert(sizeof(Pair_931d60) == 0x20, "Pair_931d60 size");
static_assert(offsetof(Pair_931d60, str08) == 0x8, "Pair_931d60::str08");

template <class T>
inline void DestroyN(T* a_data, std::uint32_t a_count)
{
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        a_data[i].~T();
    }
}

struct Arr10_931d60
{
    // Destroys all pair elements and frees the backing buffer when allocated.
    void Clear()
    {
        if (data00 != nullptr) {
            DestroyN(data00, count10);
            FreeArr_ce0ed0(this);
            count10 = 0u;
        }
    }

    Pair_931d60*  data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;
};
static_assert(sizeof(Arr10_931d60) == 0x18, "Arr10_931d60 size");
static_assert(offsetof(Arr10_931d60, count10) == 0x10, "Arr10_931d60::count10");

struct Arr28_931d60
{
    // Destroys all string elements and frees the backing buffer when allocated.
    void Clear()
    {
        if (data00 != nullptr) {
            DestroyN(data00, count10);
            FreeArr_ce0ed0(this);
            count10 = 0u;
        }
    }

    Str_931d60*   data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;
};
static_assert(sizeof(Arr28_931d60) == 0x18, "Arr28_931d60 size");
static_assert(offsetof(Arr28_931d60, count10) == 0x10, "Arr28_931d60::count10");

struct Obj_931d60
{
    std::uint8_t unk00[0x10];
    Arr10_931d60 arr10;
    Arr28_931d60 arr28;
    std::int32_t field40;
};
static_assert(offsetof(Obj_931d60, arr10) == 0x10, "Obj_931d60::arr10");
static_assert(offsetof(Obj_931d60, arr28) == 0x28, "Obj_931d60::arr28");
static_assert(offsetof(Obj_931d60, field40) == 0x40, "Obj_931d60::field40");

extern Source_931d60* g_source3204b30;

void Function931d60(Obj_931d60* a_self);  // compared: 0x931d60
