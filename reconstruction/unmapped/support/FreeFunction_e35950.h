// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Arg_e35950, Args_e35950, Entry_e35950, List_e35950, type00, ptr08, len10, data00, count08, val3E, flags42, ParseFloat_e35950, Functione35950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg_e35950
{
    std::uint32_t type00;
    std::uint8_t unk04[0x04];
    const void* ptr08;
    std::size_t len10;
};

static_assert(sizeof(Arg_e35950) == 0x18, "layout");
static_assert(offsetof(Arg_e35950, ptr08) == 0x08, "layout");
static_assert(offsetof(Arg_e35950, len10) == 0x10, "layout");

struct Args_e35950
{
    const Arg_e35950* data00;
    std::size_t count08;
};

static_assert(offsetof(Args_e35950, count08) == 0x08, "layout");

struct Entry_e35950
{
    std::uint8_t unk00[0x3E];
    std::uint16_t val3E;
    std::uint8_t unk40[0x02];
    std::uint16_t flags42;
};

static_assert(offsetof(Entry_e35950, val3E) == 0x3E, "layout");
static_assert(offsetof(Entry_e35950, flags42) == 0x42, "layout");

struct List_e35950
{
    Entry_e35950** data00;
    std::size_t count08;
};

static_assert(offsetof(List_e35950, count08) == 0x08, "layout");

void ParseFloat_e35950(float* a_out, const void* a_data, std::size_t a_len);

void Functione35950(void* a_unused, List_e35950* a_list, const Args_e35950* a_args);
