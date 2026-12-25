// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vert_124f3a0, Mesh_124f3a0, Tri_124f3a0, Part_124f3a0, Self_124f3a0, flags0C, verts28, idx00, start28, count2C, tris48, triCount58, mesh40, part50, val58, Function124f3a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vert_124f3a0
{
    std::uint8_t unk00[0x0C];
    std::uint32_t flags0C;
};

static_assert(sizeof(Vert_124f3a0) == 0x10, "layout");
static_assert(offsetof(Vert_124f3a0, flags0C) == 0x0C, "layout");

struct Mesh_124f3a0
{
    std::uint8_t unk00[0x28];
    Vert_124f3a0* verts28;
};

static_assert(offsetof(Mesh_124f3a0, verts28) == 0x28, "layout");

struct Tri_124f3a0
{
    std::uint16_t idx00;
    std::uint8_t unk02[0x0A];
};

static_assert(sizeof(Tri_124f3a0) == 0x0C, "layout");

struct Part_124f3a0
{
    std::uint8_t unk00[0x28];
    std::uint32_t start28;
    std::uint32_t count2C;
    std::uint8_t unk30[0x18];
    Tri_124f3a0* tris48;
    std::uint8_t unk50[0x08];
    std::uint32_t triCount58;
};

static_assert(offsetof(Part_124f3a0, start28) == 0x28, "layout");
static_assert(offsetof(Part_124f3a0, count2C) == 0x2C, "layout");
static_assert(offsetof(Part_124f3a0, tris48) == 0x48, "layout");
static_assert(offsetof(Part_124f3a0, triCount58) == 0x58, "layout");

struct Self_124f3a0
{
    std::uint8_t unk00[0x40];
    Mesh_124f3a0* mesh40;
    std::uint8_t unk48[0x08];
    Part_124f3a0* part50;
    std::uint16_t val58;
};

static_assert(offsetof(Self_124f3a0, mesh40) == 0x40, "layout");
static_assert(offsetof(Self_124f3a0, part50) == 0x50, "layout");
static_assert(offsetof(Self_124f3a0, val58) == 0x58, "layout");

void Function124f3a0(Self_124f3a0* a_self);
