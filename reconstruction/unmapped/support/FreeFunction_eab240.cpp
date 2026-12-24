// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeab240 Functioneab240
// Adapted bodies: none.
#include "FreeFunction_eab240.h"

// Append a changed pair and extend the active range in a nonempty sequence.
void Functioneab240(Stateeab240* state, unsigned short first, unsigned short second)
{
    auto& pairs = state->pairs;
    Paireab240 value{first, second};
    auto last = pairs.size - 1;
    auto& previous = pairs.blocks[last >> 6][last & 63];
    if (first != previous.first || second != previous.second) {
        auto block = pairs.size >> 6;
        if (block >= pairs.capacity)
            pairs.Groweab240(block);
        pairs.blocks[block][pairs.size & 63] = value;
        ++pairs.size;
        auto range = state->rangeCount - 1;
        ++state->ranges[range >> 4][range & 15].count;
    }
}
