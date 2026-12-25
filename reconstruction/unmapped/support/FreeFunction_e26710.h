// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Chunk_e26710, Stream_e26710, Reader_e26710, Functione26710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Chunk_e26710
{
    Chunk_e26710* next00;
    std::int32_t length08;
    std::uint8_t data0C[4];
};

static_assert(offsetof(Chunk_e26710, length08) == 0x08, "layout");
static_assert(offsetof(Chunk_e26710, data0C) == 0x0C, "layout");

struct Stream_e26710
{
    std::uint8_t unk00[0x08];
    std::uint8_t* cursor08;
    std::uint8_t* base10;
    std::uint8_t unk18[0x08];
    std::uint16_t headerOff20;
    std::uint8_t unk22[0x06];
    std::uint32_t counter28;
};

static_assert(offsetof(Stream_e26710, cursor08) == 0x08, "layout");
static_assert(offsetof(Stream_e26710, base10) == 0x10, "layout");
static_assert(offsetof(Stream_e26710, headerOff20) == 0x20, "layout");
static_assert(offsetof(Stream_e26710, counter28) == 0x28, "layout");

struct Reader_e26710
{
    std::uint8_t unk00[0x08];
    std::uint32_t pos08;
    std::uint32_t limit0C;
    std::uint8_t unk10[0x10];
    std::uint8_t* primaryPtr20;
    std::uint8_t* fallbackPtr28;
};

static_assert(offsetof(Reader_e26710, pos08) == 0x08, "layout");
static_assert(offsetof(Reader_e26710, limit0C) == 0x0C, "layout");
static_assert(offsetof(Reader_e26710, primaryPtr20) == 0x20, "layout");
static_assert(offsetof(Reader_e26710, fallbackPtr28) == 0x28, "layout");

void Functione26710(Stream_e26710* a_stream, const Reader_e26710* a_reader);
