// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its destructor are those of unmapped/support/FixedVector1281c90, instantiated the way unmapped/support/NumberedText1443420 does it.
// TextRecord134fc90, unk000, unk008, unk738, unk7A0, VectorText134fc90, heap, length, inlineText, TextRecords134fc90: GUESS(low) STANDIN; what the record and its texts mean is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// Obj126f090: from Obj126f090.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"
#include "Obj126f090.h"

// Text with room for Room characters in place. The same layout as InlineText in ServiceRequest.h.
// guess: that the heap block is a standard vector; the image fits that here and not the HeapBlock of InlineText.
template <class Char, std::size_t Room>
struct VectorText134fc90
{
    std::vector<Char, HookAllocator1281c90<Char>> heap;              // 00
    std::size_t                                   length;            // 18
    Char                                          inlineText[Room];  // 20
};

// A record that ends with two texts. The part before them is known only by its destructor.
// guess: the room for characters; the image fixes only the size of each text object.
struct TextRecord134fc90
{
    Obj126f090                    unk000;         // 000, the start of a larger member
    std::uint8_t                  unk008[0x730];  // 008
    VectorText134fc90<char, 0x46> unk738;         // 738
    VectorText134fc90<char, 0x40> unk7A0;         // 7A0
};
static_assert(offsetof(TextRecord134fc90, unk738) == 0x738, "TextRecord134fc90::unk738 offset");
static_assert(offsetof(TextRecord134fc90, unk7A0) == 0x7A0, "TextRecord134fc90::unk7A0 offset");
static_assert(sizeof(TextRecord134fc90) == 0x800, "TextRecord134fc90 size");

// guess: room for 8, the most that fits before the next member that the caller at 0x135446b destroys.
using TextRecords134fc90 = FixedVector1281c90<TextRecord134fc90, 8>;
static_assert(sizeof(TextRecords134fc90) == 0x4020, "TextRecords134fc90 size");
