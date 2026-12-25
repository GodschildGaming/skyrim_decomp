// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PartA_128a4e0, Str_128a4e0, PartC_128a4e0, Elem_128a4e0, Backout_128a4e0, data00, len08, partA00, str150, partC160, first00, last08, owner10, Emplace, Release, SetStr_128a4e0, DestroyBackout_128a4e0, Function128a4e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct PartA_128a4e0
{
    std::uint8_t unk00[0x150];

    PartA_128a4e0(const PartA_128a4e0& a_other);
    ~PartA_128a4e0();
};

static_assert(sizeof(PartA_128a4e0) == 0x150, "layout");

struct Str_128a4e0;
void SetStr_128a4e0(Str_128a4e0* a_str, const char* a_text, std::uint32_t a_len);

struct Str_128a4e0
{
    const char* data00;
    std::uint32_t len08;
    std::uint8_t unk0C[0x04];

    inline Str_128a4e0(const Str_128a4e0& a_other)
        : data00(nullptr)
        , len08(0u)
    {
        SetStr_128a4e0(this, a_other.data00 != nullptr ? a_other.data00 : "", 0u);
    }

    ~Str_128a4e0();
};

static_assert(sizeof(Str_128a4e0) == 0x10, "layout");

struct PartC_128a4e0
{
    std::uint8_t unk00[0x18];

    PartC_128a4e0(const PartC_128a4e0& a_other);
};

static_assert(sizeof(PartC_128a4e0) == 0x18, "layout");

struct Elem_128a4e0
{
    PartA_128a4e0 partA00;
    Str_128a4e0 str150;
    PartC_128a4e0 partC160;
};

static_assert(offsetof(Elem_128a4e0, str150) == 0x150, "layout");
static_assert(offsetof(Elem_128a4e0, partC160) == 0x160, "layout");
static_assert(sizeof(Elem_128a4e0) == 0x178, "layout");

extern "C" void DestroyBackout_128a4e0(Elem_128a4e0* a_first, Elem_128a4e0* a_last, void* a_owner);

struct Backout_128a4e0
{
    Elem_128a4e0* first00;
    Elem_128a4e0* last08;
    void* owner10;

    inline Backout_128a4e0(Elem_128a4e0* a_dst, void* a_owner)
        : first00(a_dst)
        , last08(a_dst)
        , owner10(a_owner)
    {
    }

    inline ~Backout_128a4e0()
    {
        if (first00 != last08) {
            DestroyBackout_128a4e0(first00, last08, owner10);
        }
    }

    inline void Emplace(const Elem_128a4e0& a_val)
    {
        ::new (last08) Elem_128a4e0(a_val);
        ++last08;
    }

    inline void Release()
    {
        last08 = first00;
    }
};

void Function128a4e0(void* a_owner, const Elem_128a4e0* a_first, const Elem_128a4e0* a_last, Elem_128a4e0* a_dst);
