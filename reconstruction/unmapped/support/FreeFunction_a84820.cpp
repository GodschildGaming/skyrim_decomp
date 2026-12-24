// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa84820 Functiona84820
// Adapted bodies: none.
#include "FreeFunction_a84820.h"

// Initialize the output from an indexed name or use the empty fallback.
Texta84820* Functiona84820(Namesa84820* source, Texta84820* output, int index)
{
    if (source->names && source->names[index]) {
        const char* name = source->names[index];
        output->size = 0;
        output->capacity = 15;
        output->storage[0] = 0;
        Assigna84820(output, name, std::strlen(name));
    } else {
        output->size = 0;
        output->capacity = 15;
        output->storage[0] = 0;
        Assigna84820(output, g_emptya84820, 0);
    }
    return output;
}
