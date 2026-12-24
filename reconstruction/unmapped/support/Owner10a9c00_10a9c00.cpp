// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10a9c00 Owner10a9c00::CopyBlocks
// CI hash: 0x10a9c00 ?CopyBlocks@Owner10a9c00@@QEAAXXZ
// Adapted bodies: none.
#include "Owner10a9c00_10a9c00.h"

// guess: copies spans. Does nothing without a target or a source; otherwise, for each block of the target in turn, sets the
// block's span from the span of the source block at the same position.
void Owner10a9c00::CopyBlocks()
{
    Target10a9c00* destination = target;
    if (destination) {
        Source10a9c00* origin = source;
        if (origin) {
            for (std::int32_t i = 0; i < destination->blockCount; ++i) {
                destination->blocks[i].span.Assign10aa420(origin->blocks[i].span.data, origin->blocks[i].span.size);
            }
        }
    }
}
