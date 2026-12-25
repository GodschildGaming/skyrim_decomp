// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecfec0 Functionecfec0
// CI hash: 0xecfec0 ?Functionecfec0@@YAXPEBDPEBUSink_ecfec0@@@Z
// Adapted bodies: none.
#include "FreeFunction_ecfec0.h"

// Emit comma-separated fields after skipping leading spaces and tabs.
void Functionecfec0(const char* input, const Sink_ecfec0* sink)
{
    // NOTE: Each field must fit the scratch buffer including its terminator.
    char field[272];
    char* cursor = nullptr;
    int ch = 0;
    int state = 0;
    for (;;) {
        switch (state) {
        case 0:
            ch = *input++;
            if (!ch)
                return;
            if (ch != '\t' && ch != ' ') {
                state = 1;
                cursor = field;
            }
            break;
        case 1:
            if (!ch) {
                *cursor = 0;
                Emit_ecfec0(field, sink->first, sink->second);
                return;
            }
            if (ch != ',') {
                *cursor++ = static_cast<char>(ch);
                ch = *input++;
            } else {
                *cursor = 0;
                Emit_ecfec0(field, sink->first, sink->second);
                state = 0;
            }
            break;
        }
    }
}
