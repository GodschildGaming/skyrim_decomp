// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeaderMessage1461fe0, HeaderField1461fe0, text00, unk48, text50, fields, name, nameLength, value, valueLength: GUESS(low) STANDIN; read from the code at 0x147c580 that fills the message
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// NarrowText: from NarrowText_13341e0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "NarrowText_13341e0.h"

// guess: one header line of a message, as two runs of characters that it does not own.
struct HeaderField1461fe0
{
    const char* name;         // 00
    std::size_t nameLength;   // 08
    const char* value;        // 10
    std::size_t valueLength;  // 18
};
static_assert(sizeof(HeaderField1461fe0) == 0x20, "HeaderField1461fe0 size");

// guess: the first line of a message, split into two texts and a number, and its header lines.
// Room for 0x28 characters: both texts are filled by the function at 0x1270740, which keeps up to 39 in place.
// Room for 7 lines: the function at 0x147ca10 that adds one logs a warning above that.
struct HeaderMessage1461fe0
{
    ~HeaderMessage1461fe0();  // compared: 0x1461fe0

    NarrowText<0x28>                          text00;  // 00
    std::uint32_t                             unk48;   // 48
    NarrowText<0x28>                          text50;  // 50
    FixedVector1281c90<HeaderField1461fe0, 7> fields;  // 98
};
static_assert(offsetof(HeaderMessage1461fe0, unk48) == 0x48, "HeaderMessage1461fe0::unk48 offset");
static_assert(offsetof(HeaderMessage1461fe0, text50) == 0x50, "HeaderMessage1461fe0::text50 offset");
static_assert(offsetof(HeaderMessage1461fe0, fields) == 0x98, "HeaderMessage1461fe0::fields offset");
static_assert(sizeof(HeaderMessage1461fe0) == 0x198, "HeaderMessage1461fe0 size");
