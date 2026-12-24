// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159fcb0 Function159fcb0
// Adapted bodies: none.
#include "FreeFunction_159fcb0.h"

// Check the code length and record state, copy the code and normalize its sixth character.
void Function159fcb0(Record159fcb0* record, Text159fcb0* input)
{
    if (input->length != 8)
        report159fcb0(g_message159fcb0, 44);
    if (record->state)
        report159fcb0(g_message159fcb0, 45);

    auto& code = record->code;
    if (&code != input)
        assign159fcb0(&code, input->data(), input->length);
    code.data()[5] = '0';
}
