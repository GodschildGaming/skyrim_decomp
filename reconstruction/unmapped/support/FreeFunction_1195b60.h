// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Mem_1195b60, StreamVtbl_1195b60, Stream_1195b60, Part_1195b60, Holder_1195b60, Base_1195b60, Derived_1195b60, V00, V08, V10, V18, V20, V28, V30, V38, V40, V48, V50, V58, Free60, GetPos20, Seek70, vtbl00, stream00, part08, count10, holder10, g_mem_1195b60, Flush_1195b60, Release_1195b60, Rewind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mem_1195b60
{
    virtual void V00() = 0;
    virtual void V08() = 0;
    virtual void V10() = 0;
    virtual void V18() = 0;
    virtual void V20() = 0;
    virtual void V28() = 0;
    virtual void V30() = 0;
    virtual void V38() = 0;
    virtual void V40() = 0;
    virtual void V48() = 0;
    virtual void V50() = 0;
    virtual void V58() = 0;
    virtual void Free60(void* a_ptr) = 0;
};

extern Mem_1195b60* g_mem_1195b60;

struct Stream_1195b60;

struct StreamVtbl_1195b60
{
    std::uint8_t unk00[0x20];
    std::uint32_t (*GetPos20)(Stream_1195b60* a_stream);
    std::uint8_t unk28[0x48];
    void (*Seek70)(Stream_1195b60* a_stream, std::uint32_t a_pos, std::uint32_t a_origin);
};

static_assert(offsetof(StreamVtbl_1195b60, GetPos20) == 0x20, "layout");
static_assert(offsetof(StreamVtbl_1195b60, Seek70) == 0x70, "layout");

struct Stream_1195b60
{
    StreamVtbl_1195b60* vtbl00;
};

struct Part_1195b60
{
    std::uint8_t unk00[0x08];
};

void Flush_1195b60(Part_1195b60* a_part);
void Release_1195b60(Stream_1195b60* a_stream);

struct Holder_1195b60
{
    Stream_1195b60* stream00;
    Part_1195b60 part08;
    std::uint32_t count10;

    // Seeks the underlying stream back by count10 bytes when count10 is positive.
    void Rewind()
    {
        if (count10 > 0u) {
            const std::uint32_t pos = stream00->vtbl00->GetPos20(stream00);
            stream00->vtbl00->Seek70(stream00, pos - count10, 0u);
        }
    }

    // Releases the stream reference when present.
    ~Holder_1195b60()
    {
        if (stream00 != nullptr) {
            Release_1195b60(stream00);
        }
    }

    // Frees holder storage through g_mem_1195b60.
    static void operator delete(void* a_ptr)
    {
        g_mem_1195b60->Free60(a_ptr);
    }
};

static_assert(offsetof(Holder_1195b60, part08) == 0x08, "layout");
static_assert(offsetof(Holder_1195b60, count10) == 0x10, "layout");

struct Base_1195b60
{
    std::uint8_t unk08[0x08];

    virtual ~Base_1195b60();
};

static_assert(sizeof(Base_1195b60) == 0x10, "layout");

struct Derived_1195b60 : Base_1195b60
{
    Holder_1195b60* holder10;

    ~Derived_1195b60() override;

    // Frees storage through g_mem_1195b60.
    static void operator delete(void* a_ptr)
    {
        g_mem_1195b60->Free60(a_ptr);
    }
};

static_assert(offsetof(Derived_1195b60, holder10) == 0x10, "layout");
static_assert(sizeof(Derived_1195b60) == 0x18, "layout");
