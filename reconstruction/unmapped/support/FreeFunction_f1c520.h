// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1c520, Entry_f1c520, Table_f1c520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_f1c520
{
    std::uint8_t unk00;      // 00
    std::uint8_t flag01;     // 01
    std::uint8_t val02;      // 02
    std::uint8_t val03;      // 03
    std::uint32_t val04;     // 04
    std::uint32_t offset08;  // 08
};
static_assert(sizeof(Entry_f1c520) == 0x0C, "Entry_f1c520 size");

struct Table_f1c520
{
    std::uint8_t unk00[0x14];  // 00
    std::uint16_t header14;    // 14
    std::uint8_t count16;      // 16
    Entry_f1c520* entries18;   // 18
    std::uint32_t dataSize20;  // 20
    std::uint8_t* data28;      // 28
};
static_assert(offsetof(Table_f1c520, header14) == 0x14, "Table_f1c520::header14 offset");
static_assert(offsetof(Table_f1c520, count16) == 0x16, "Table_f1c520::count16 offset");
static_assert(offsetof(Table_f1c520, entries18) == 0x18, "Table_f1c520::entries18 offset");
static_assert(offsetof(Table_f1c520, dataSize20) == 0x20, "Table_f1c520::dataSize20 offset");
static_assert(offsetof(Table_f1c520, data28) == 0x28, "Table_f1c520::data28 offset");

bool Functionf1c520(const Table_f1c520* a_table, std::uint32_t a_index, std::uint8_t** a_outPtr, std::uint32_t* a_outFlag, std::uint16_t* a_outHeader, std::uint32_t* a_outVal04, std::uint32_t* a_outVal02, std::uint32_t* a_outVal03);  // compared: 0xf1c520
