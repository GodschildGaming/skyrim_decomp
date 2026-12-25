// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10e1380 Owner10e1380::Function10e1380
// Adapted bodies: none.
// CI hash: 0x10e1380 ?Function10e1380@Owner10e1380@@QEAAPEAXH@Z
#include "Owner10e1380_10e1380.h"

// When count10 is zero, returns what slot 01 of the source gives for the size of the given bin. Otherwise asks slot 06
// of the source for as many blocks as count10 says, at most 4, returns the first one and pushes the others onto the
// list of the bin with the given index.
void* Owner10e1380::Function10e1380(std::int32_t a_index)
{
    if (count10 == 0) {
        return source08->Unk_01(sizes128[a_index]);
    } else {
        void* blocks[kBatchSize10e1380];
        const std::int32_t wanted = count10 < kBatchSize10e1380 ? count10 : kBatchSize10e1380;
        source08->Unk_06(blocks, wanted, sizes128[a_index]);
        Bin10e1380& bin = bins18[a_index];
        for (std::ptrdiff_t i = 1; i < wanted; ++i) {
            WaitingBlock10e1380* const block = static_cast<WaitingBlock10e1380*>(blocks[i]);
            ++bin.count;
            block->next = bin.head;
            bin.head = block;
        }
        return blocks[0];
    }
}
