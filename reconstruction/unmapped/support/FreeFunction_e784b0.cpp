// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe784b0 Functione784b0
// Adapted bodies: none.
#include "FreeFunction_e784b0.h"

// Write the grid bounds followed by each four-component sample.
void Functione784b0(const GridE784b0* grid, void* output)
{
    BeginE784b0(output, grid->width - 1, grid->height - 1, grid->depth - 1, grid->low, grid->high);
    for (unsigned long long i = 0, remaining = grid->count; remaining; ++i, --remaining) {
        const auto& sample = grid->samples[i];
        EmitE784b0(output, sample.x, sample.y, sample.z, sample.w);
    }
}
