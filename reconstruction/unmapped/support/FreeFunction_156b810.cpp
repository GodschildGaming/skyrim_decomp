// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b810 Function156b810
// Adapted bodies: none.
#include "FreeFunction_156b810.h"

// Detach shared storage before replacing a character and shorten the string on a null byte.
void Function156b810(char*& data, unsigned index, char value)
{
    if (index >= static_cast<unsigned>(Length_156b810(data)))
        return;

    if (data && HeaderOf_156b810(data)->references_156b810 > 1) {
        char* original = data;
        data = Copy_156b810(original);
        Release_156b810(original);
    }
    data[index] = value;
    if (!value && data)
        HeaderOf_156b810(data)->length_156b810 = index;
}
