// Source exposure: mixed (the pinned image listing; through Globals_aa90c0.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; hkBool comes from the merged header bshavok/Globals_aa90c0.h.
// SPDX-License-Identifier: CC0-1.0
// Owneraaef90, Owneraaef90::Functionaaef90, Owneraaef90::unk00, Owneraaef90::unk08, Owneraaef90::writer, Writeraaef90, kTextTrue19bf180, kTextFalse19bf188, Calleeaaf830, a_writer, a_text, a_value: GUESS(low) STANDIN; the layout is that of the merged unmapped/support/Owneraaef40_aaef40.h, which lacks this member
#pragma once

#include <cstdint>

#include "../../bshavok/Globals_aa90c0.h"

struct Writeraaef90;

void Calleeaaf830(Writeraaef90* a_writer, const char* a_text);  // callee at 0xaaf830; guess: writes a text to a writer

extern const char kTextTrue19bf180[];
extern const char kTextFalse19bf188[];

class Owneraaef90
{
public:
    Owneraaef90* Functionaaef90(hkBool a_value);  // compared: 0xaaef90

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    Writeraaef90* writer;  // 10
};
