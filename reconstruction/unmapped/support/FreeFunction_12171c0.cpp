// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12171c0 Function12171c0
// Adapted bodies: none.
#include "FreeFunction_12171c0.h"

// Write presence first and use a zero ID if the value disappears during output.
void Function12171c0(const Holder_12171c0* holder, Writer_12171c0* writer)
{
    Value_12171c0* initial = holder->value;
    writer->output->writePresence(writer, initial != nullptr);
    if (initial) {
        Value_12171c0* value = holder->value;
        if (value) {
            unsigned id = value->methods->getId(value);
            writer->output->writeId(writer, id);
            holder->value->methods->write(holder->value, writer);
        } else {
            writer->output->writeId(writer, 0);
        }
    }
}
