// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownereabf30, Ownereabf30::Functioneabf30, RunEabf30, CellEabf30, start, length, first, second, count, runBlocks, cellBlocks, unk00, unk10, unk28: GUESS(low) STANDIN; only what the code uses is declared
// index, run, firstCell, lastIndex, lastCell: GUESS(low); placeholder names
// kRunsPerBlock, kCellsPerBlock, kMinimumLength: GUESS(low); the block sizes and the length bound the code uses
#pragma once

#include <cstddef>
#include <cstdint>

// One run: where its cells start in the cell blocks and how many it has.
struct RunEabf30
{
    std::uint32_t start;   // 00
    std::uint32_t length;  // 04
};
static_assert(sizeof(RunEabf30) == 8, "RunEabf30 size");

// One cell: two 16-bit values.
struct CellEabf30
{
    std::uint16_t first;   // 00
    std::uint16_t second;  // 02
};
static_assert(sizeof(CellEabf30) == 4, "CellEabf30 size");

class Ownereabf30
{
public:
    // For each run whose length is more than 2, compares its first and last cell; when both values of the
    // two cells are equal, the run's length is made one shorter.
    void Functioneabf30();  // compared: 0xeabf30

    std::uint8_t  unk00[0x08];  // 00
    std::uint64_t count;        // 08
    std::uint8_t  unk10[0x10];  // 10
    RunEabf30**   runBlocks;    // 20
    std::uint8_t  unk28[0x18];  // 28
    CellEabf30**  cellBlocks;   // 40
};
static_assert(offsetof(Ownereabf30, count) == 0x08, "Ownereabf30::count offset");
static_assert(offsetof(Ownereabf30, runBlocks) == 0x20, "Ownereabf30::runBlocks offset");
static_assert(offsetof(Ownereabf30, cellBlocks) == 0x40, "Ownereabf30::cellBlocks offset");
