// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TriEntrye65120, IndexBuffere65120, MeshDste65120, MeshSrce65120, AppendIndicese65120, Functione65120, v0, v1, v2, data, count, Reserve, type00, tag04, unk08, indices18, unk00, triCount2D8, unk2DC, chunks2F0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TriEntrye65120
{
    std::uint32_t v0;
    std::uint32_t v1;
    std::uint32_t v2;
};
static_assert(sizeof(TriEntrye65120) == 0xC, "TriEntrye65120 size");

struct IndexBuffere65120
{
    std::uint16_t* data;
    std::uint64_t  count;

    void Reserve(std::uint32_t a_newCount);  // callee: 0xe681c0
};
static_assert(offsetof(IndexBuffere65120, data) == 0x0, "IndexBuffere65120::data");
static_assert(offsetof(IndexBuffere65120, count) == 0x8, "IndexBuffere65120::count");

struct MeshDste65120
{
    std::uint32_t     type00;
    std::uint32_t     tag04;
    std::uint8_t      unk08[0x10];
    IndexBuffere65120 indices18;
};
static_assert(offsetof(MeshDste65120, type00) == 0x0, "MeshDste65120::type00");
static_assert(offsetof(MeshDste65120, tag04) == 0x4, "MeshDste65120::tag04");
static_assert(offsetof(MeshDste65120, indices18) == 0x18, "MeshDste65120::indices18");

struct MeshSrce65120
{
    std::uint8_t     unk00[0x2D8];
    std::uint32_t    triCount2D8;
    std::uint8_t     unk2DC[0x14];
    TriEntrye65120** chunks2F0;
};
static_assert(offsetof(MeshSrce65120, triCount2D8) == 0x2D8, "MeshSrce65120::triCount2D8");
static_assert(offsetof(MeshSrce65120, chunks2F0) == 0x2F0, "MeshSrce65120::chunks2F0");

void Functione65120(MeshDste65120* a_dst, std::uint32_t a_tag, MeshSrce65120* a_src);  // compared: 0xe65120
