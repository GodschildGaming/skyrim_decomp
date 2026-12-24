// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf43540 Functionf43540
// Adapted bodies: none.
#include "FreeFunction_f43540.h"

// Load the first four triples and account for the final direct read.
void Functionf43540(Block_f43540* block, Input_f43540* input)
{
    Load_f43540(&block->first_f43540, input);
    for (unsigned i = 0; i < 3; ++i) {
        Load_f43540(&block->rows_f43540[i], input);
    }

    auto* reader = input->reader_f43540;
    unsigned width = 4;
    reader->position_f43540 += reader->read_f43540(reader, &block->tail_f43540, 12, &width, 1);
}
