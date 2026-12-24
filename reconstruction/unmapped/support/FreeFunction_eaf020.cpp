// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaf020 Functioneaf020
// Adapted bodies: none.
#include "FreeFunction_eaf020.h"

// Clear two path components before rebuilding and normalizing the output path.
void Functioneaf020(Path_eaf020* output, const char* input)
{
    if (input && *input) {
        Parts_eaf020 parts;
        Split_eaf020(&parts, input);
        Copy_eaf020(parts.extension, 256, g_empty_eaf020);
        Copy_eaf020(parts.name, 256, g_empty_eaf020);
        Join_eaf020(&parts, output->path, sizeof(output->path));
        Normalize_eaf020(output->path);
    } else {
        output->path[0] = 0;
    }
}
