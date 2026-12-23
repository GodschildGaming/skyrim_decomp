// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe21fd0 Functione21fd0
// Adapted bodies: none.
#include "FreeFunction_e21fd0.h"

// Reset the output, copy the enable flag and process entries until the cursor finishes.
void Functione21fd0(Source_e21fd0* source, Output_e21fd0* output, float scale)
{
    Reset_e21fd0(output);
    SetScale_e21fd0(output, scale);
    output->enabled_e21fd0 = (source->flags_e21fd0 & 8) != 0;

    Cursor_e21fd0 cursor;
    Begin_e21fd0(&cursor, source);
    while (cursor.state_e21fd0 != 1) {
        Advance_e21fd0(&cursor, output);
    }
}
