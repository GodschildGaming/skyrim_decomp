// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e1c00 Function13e1c00
// Adapted bodies: none.
#include "FreeFunction_13e1c00.h"

// Parse an optional status line before processing the remaining input.
void Function13e1c00(Parser_13e1c00* parser, const char* input)
{
    if (!input)
        return Missing_13e1c00(parser, g_missing_13e1c00);

    const char* marker = Find_13e1c00(input, g_marker_13e1c00);
    if (marker && Compare_13e1c00(marker, g_prefix_13e1c00, 8) == 0) {
        input = Parse_13e1c00(parser, input);
        if (parser->status != 200)
            return;
        input += 2;
        parser->phase = 5;
        parser->status = 0;
    }

    Finish_13e1c00(parser, Parse_13e1c00(parser, input));
}
