// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AllocTagGuard_2aa210, Header_2aa210, ByteBuf_2aa210, Out_2aa210, MemRouter_2aa210, g_tlsTag2aa210, g_hkMem20bce08, Reserve_aa36f0, Function2aa210, prevTag, f00, f04, f08, f0C, data00, size08, capAndFlags0C, unk00, header10, buf20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag2aa210;

struct AllocTagGuard_2aa210
{
    // Saves the current thread memory tag and installs a temporary tag for this scope.
    explicit AllocTagGuard_2aa210(std::uint32_t a_tag) :
        prevTag(g_tlsTag2aa210)
    {
        g_tlsTag2aa210 = a_tag;
    }

    // Restores the saved thread memory tag.
    ~AllocTagGuard_2aa210()
    {
        g_tlsTag2aa210 = prevTag;
    }

    std::uint32_t prevTag;
};

struct Header_2aa210
{
    std::uint32_t f00;
    std::uint32_t f04;
    std::uint32_t f08;
    std::uint32_t f0C;
};
static_assert(sizeof(Header_2aa210) == 0x10, "Header_2aa210 size");

struct ByteBuf_2aa210
{
    std::uint8_t* data00;
    std::int32_t  size08;
    std::int32_t  capAndFlags0C;
};
static_assert(sizeof(ByteBuf_2aa210) == 0x10, "ByteBuf_2aa210 size");
static_assert(offsetof(ByteBuf_2aa210, size08) == 0x8, "ByteBuf_2aa210::size08");
static_assert(offsetof(ByteBuf_2aa210, capAndFlags0C) == 0xC, "ByteBuf_2aa210::capAndFlags0C");

struct Out_2aa210
{
    std::uint8_t   unk00[0x10];
    Header_2aa210  header10;
    ByteBuf_2aa210 buf20;
};
static_assert(offsetof(Out_2aa210, header10) == 0x10, "Out_2aa210::header10");
static_assert(offsetof(Out_2aa210, buf20) == 0x20, "Out_2aa210::buf20");

struct MemRouter_2aa210;

extern MemRouter_2aa210 g_hkMem20bce08;

void Reserve_aa36f0(MemRouter_2aa210* a_mem, ByteBuf_2aa210* a_buf, std::int32_t a_newCap, std::int32_t a_elemSize);  // callee: 0xaa36f0

bool Function2aa210(void* a_self, const std::uint8_t* a_src, std::uint32_t a_srcLen, Out_2aa210* a_out);  // compared: 0x2aa210
