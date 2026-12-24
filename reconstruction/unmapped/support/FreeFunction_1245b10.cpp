// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1245b10 Function1245b10
// CI hash: 0x1245b10 ?Function1245b10@@YAXPEBUSource_1245b10@@PEAUWriter_1245b10@@@Z
// Adapted bodies: none.
#include "FreeFunction_1245b10.h"

// Write the presence flag, optional record text and trailing value.
void Function1245b10(const Source_1245b10* source, Writer_1245b10* writer)
{
    const bool present = source->record != nullptr;
    writer->methods->writePresence(writer, present);
    if (present) {
        Text_1245b10 text(source->record->text);
        writer->methods->writeText(writer, text);
    }
    writer->methods->writeValue(writer, source->value);
}
