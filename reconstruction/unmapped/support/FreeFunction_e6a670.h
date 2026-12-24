// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6a670, Blocks_e6a670: GUESS(low)
#pragma once

inline unsigned Blocks_e6a670(unsigned extent)
{
    unsigned blocks = (extent + 3) / 4;
    return blocks < 1 ? 1 : blocks;
}

extern "C" unsigned Functione6a670(unsigned format, unsigned width, unsigned height);
