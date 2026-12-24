// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6385f0 Function6385f0
// Adapted bodies: none.
#include "FreeFunction_6385f0.h"

// Write the tag, encoded length and remaining payload, then advance the reader.
void Function6385f0(Writer6385f0* output, Reader6385f0* input)
{
    unsigned size = length6385f0(input);
    if (size) {
        unsigned prefix = encodedSize6385f0(size);
        reserve6385f0(output, size + 1 + prefix);
        auto destination = output->data;
        *destination++ = input->tag();
        encode6385f0(destination, size);
        std::memcpy(destination + prefix, input->data + input->cursor, size);
        input->cursor += size;
    }
}
