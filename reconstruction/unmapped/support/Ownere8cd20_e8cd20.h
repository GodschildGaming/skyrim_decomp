// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere8cd20, Spane8cd20, SpanListe8cd20: GUESS(low) STANDIN; only what the code uses is declared
// ShiftBounds, Adjuste8e460, unk00, unk18, unk2C, unk30, begin, end, count, pages, largest, kPageShifte8cd20, kPageMaske8cd20: GUESS(low)
// a_list, a_delta, a_span, i, span: GUESS(low)
#pragma once

#include <cstdint>

// guess: a record with a begin and an end number.
struct Spane8cd20
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t begin;     // 10
    std::uint32_t end;       // 14
    std::uint64_t unk18;     // 18
};

// guess: a list of records kept in pages of 64.
struct SpanListe8cd20
{
    std::uint64_t unk00[5];  // 00
    std::uint32_t count;     // 28
    std::uint32_t unk2C;     // 2C
    std::uint64_t unk30[2];  // 30
    Spane8cd20** pages;      // 40
};

// Number of low bits of a record number that select the record inside its page.
constexpr std::uint32_t kPageShifte8cd20 = 6;

// Mask that keeps those low bits.
constexpr std::uint32_t kPageMaske8cd20 = 0x3F;

// guess: an object that keeps the largest begin or end number it has been given.
class Ownere8cd20
{
public:
    // Not reconstructed here; guess: applies the shift to one record.
    void Adjuste8e460(Spane8cd20* a_span, std::int32_t a_delta);  // 0xe8e460

    // For every record of the list whose begin and end differ once a_delta is added to each, calls Adjuste8e460
    // on it and raises the stored largest number to the shifted begin and then to the shifted end where they exceed it.
    void ShiftBounds(const SpanListe8cd20* a_list, std::int32_t a_delta);  // compared: 0xe8cd20

    std::uint32_t unk00[0x6B];  // 00
    std::uint32_t largest;      // 1AC
};
