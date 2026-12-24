// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xedfae0 Owneredfae0::LoadEntries
// Adapted bodies: none.
// CI hash: 0xedfae0 ?LoadEntries@Owneredfae0@@QEAAXAEAULoadContextedfae0@@@Z
#include "Owneredfae0_edfae0.h"

// Reads the nine floats of the matrix one at a time, row by row, through the read function of the reader of the context.
void Owneredfae0::LoadEntries(LoadContextedfae0& a_context)
{
    for (int row = 0; row < 3; ++row) {
        for (int column = 0; column < 3; ++column) {
            StreamReaderedfae0* reader = a_context.reader;
            std::uint32_t elementSize = 4;
            reader->bytesRead += reader->read(reader, &entry[row][column], 4, &elementSize, 1);
        }
    }
}
