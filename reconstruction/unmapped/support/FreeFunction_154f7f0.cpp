// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154f7f0 Function154f7f0
// Adapted bodies: none.
#include "FreeFunction_154f7f0.h"

// Combine the input with the selected matrix and write at the configured output index.
void Function154f7f0(void*, Output_154f7f0* output, const void* input)
{
    float* dest = output->data + g_selector_154f7f0->index;
    Matrix_154f7f0 loaded;
    Matrix_154f7f0 combined;
    Load_154f7f0(&loaded, input);
    Combine_154f7f0(&combined, &loaded, !g_mode_154f7f0 ? &g_second_154f7f0 : &g_first_154f7f0);
    const Matrix_154f7f0 basis = {{
        g_row0_154f7f0, g_row1_154f7f0, g_row2_154f7f0, g_row3_154f7f0
    }};
    Store_154f7f0(dest, &basis, &combined);
}
