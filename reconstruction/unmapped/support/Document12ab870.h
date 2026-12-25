// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Document12ab870, Text12ab870, Record12ab870, Entry12ab870, Contents12ab870: GUESS(low) STANDIN
// Records12ab870: GUESS(low) STANDIN; bnet::Account::AuthenticationStatus in unmapped/support/ReplyCallback_12a7e20.h, there with another layout
// unk000, unk0000, length, text, unk0008, unk0010, unk0018, contents, records, last, first, second, unk428, unk430, unk0438, unk0870, unk0CA8, unk10E0, unk1518: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Text in a fixed buffer; it starts out empty.
struct Text12ab870
{
    Text12ab870() : length(0) { text[0] = 0; }

    std::uint64_t unk000;  // 000
    std::uint64_t length;  // 008
    char text[0x200];      // 010
};
static_assert(sizeof(Text12ab870) == 0x210, "text size");

// A number, two texts, a flag and one more number.
struct Record12ab870
{
    Record12ab870();  // not compared; guess: the number starts at -1, the texts empty, the rest at zero

    std::int64_t unk000;   // 000
    Text12ab870 first;     // 008
    Text12ab870 second;    // 218
    bool unk428;           // 428
    std::uint64_t unk430;  // 430
};
static_assert(sizeof(Record12ab870) == 0x438, "record size");

// The six records in the middle of the document; the constructor at 0x12abc90 sets up each of them.
struct Records12ab870
{
    Records12ab870();  // callee at 0x12abc90

    Record12ab870 unk0000;  // 0000
    Record12ab870 unk0438;  // 0438
    Record12ab870 unk0870;  // 0870
    Record12ab870 unk0CA8;  // 0CA8
    Record12ab870 unk10E0;  // 10E0
    Record12ab870 unk1518;  // 1518
};
static_assert(sizeof(Records12ab870) == 0x1950, "records size");

// A number, two texts and one more number.
struct Entry12ab870
{
    Entry12ab870() : unk000(-1), unk428(0) {}

    std::int64_t unk000;   // 000
    Text12ab870 first;     // 008
    Text12ab870 second;    // 218
    std::uint64_t unk428;  // 428
};
static_assert(sizeof(Entry12ab870) == 0x430, "entry size");

// The records and the entry that follows them. That the two belong together is a guess.
struct Contents12ab870
{
    Records12ab870 records;  // 0000
    Entry12ab870 last;       // 1950
};
static_assert(offsetof(Contents12ab870, last) == 0x1950, "last entry offset");

class Document12ab870
{
public:
    Document12ab870();  // compared: 0x12ab870

    std::int64_t unk0000;      // 0000
    std::uint64_t unk0008;     // 0008
    std::uint64_t unk0010;     // 0010
    std::uint64_t unk0018;     // 0018
    Contents12ab870 contents;  // 0020
};
static_assert(sizeof(Document12ab870) == 0x1DA0, "document size");
