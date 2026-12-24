// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xeabf30 Ownereabf30::Functioneabf30
// CI hash: 0xeabf30 ?Functioneabf30@Ownereabf30@@QEAAXXZ
// Adapted bodies: none.
#include "Ownereabf30_eabf30.h"

namespace
{
    constexpr std::uint32_t kRunsPerBlock = 16;
    constexpr std::uint32_t kCellsPerBlock = 64;
    constexpr std::uint32_t kMinimumLength = 2;
}

// For each run whose length is more than 2, compares its first and last cell; when both values of the
// two cells are equal, the run's length is made one shorter.
void Ownereabf30::Functioneabf30()
{
    std::uint32_t index = 0;
    if (index < count) {
        do {
            RunEabf30* run = &runBlocks[index / kRunsPerBlock][index % kRunsPerBlock];
            if (run->length > kMinimumLength) {
                CellEabf30* firstCell = &cellBlocks[run->start / kCellsPerBlock][run->start % kCellsPerBlock];
                std::uint32_t lastIndex = run->start - 1 + run->length;
                CellEabf30* lastCell = &cellBlocks[lastIndex / kCellsPerBlock][lastIndex % kCellsPerBlock];
                if (firstCell->first == lastCell->first && firstCell->second == lastCell->second) {
                    run->length = run->length - 1;
                }
            }
            ++index;
        } while (index < count);
    }
}
