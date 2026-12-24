// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere7f4f0, Ownere7f4f0::Functione7f4f0, Ownere7f4f0::ByteAt, Ownere7f4f0::memory, Memorye7f4f0, Memorye7f4f0::unk00, Memorye7f4f0::pages, kPageShift, kPageMask: GUESS(low); partial view, only what the code uses is declared
// address, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a paged byte store; only the table of page pointers is declared.
struct Memorye7f4f0
{
    std::uint64_t unk00[3];  // 00: untouched gap
    std::uint8_t** pages;    // 18: one pointer per page
};
static_assert(offsetof(Memorye7f4f0, pages) == 0x18, "pages sits at 0x18");

// guess: an address splits into a page number (the bits above the low 12) and an offset inside the page.
constexpr std::uint32_t kPageShift = 12;
constexpr std::uint32_t kPageMask = 0xFFF;

// guess: a writer over a paged byte store, held through one pointer.
class Ownere7f4f0
{
public:
    // guess: writes the four bytes of value, lowest byte first, to the consecutive addresses starting at address.
    void Functione7f4f0(std::uint32_t address, std::uint32_t value);  // compared: 0xe7f4f0

    // Returns the byte of the store that the address names, page by page.
    std::uint8_t& ByteAt(std::uint32_t address)
    {
        return memory->pages[address >> kPageShift][address & kPageMask];
    }

    Memorye7f4f0* memory;  // 00
};
