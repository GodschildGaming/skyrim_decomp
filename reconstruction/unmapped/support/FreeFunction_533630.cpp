// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x533630 Function533630
// CI hash: 0x533630 ?Function533630@@YAXPEAXPEADI0@Z
// Adapted bodies: none.
#include "FreeFunction_533630.h"

// Join nonempty parts, inserting the separator before each part after slot zero.
void Function533630(void* source, char* output, unsigned capacity, void* options)
{
    Parts_533630 parts;
    *output = '\0';
    Collect_533630(source, &parts, options);
    for (unsigned i = 0; i < 6; ++i) {
        if (parts.text[i][0]) {
            if (i)
                Append_533630(output, capacity, g_separator_533630);
            Append_533630(output, capacity, parts.text[i]);
        }
    }
}
