// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1389760 Function1389760
// Adapted bodies: none.
#include "FreeFunction_1389760.h"

// Append the input followed by the text selected by the code.
void Function1389760(void* output, void* input, unsigned short code)
{
    prepare_1389760(output, input);
    append_1389760(output, input);
    write_1389760(output, Text_1389760(code).get_1389760());
}
