// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1487fa0 Function1487fa0
// Adapted bodies: none.
#include "FreeFunction_1487fa0.h"

// Write a field and emit its associated text from local or external storage.
void Function1487fa0(Writer_1487fa0* writer, const char* value, const Text_1487fa0* text)
{
    Begin_1487fa0(writer, g_key_1487fa0);
    Prepare_1487fa0(writer);
    Advance_1487fa0(writer);
    Write_1487fa0(writer, value);
    Append_1487fa0(writer, g_separator_1487fa0);
    const char* data = text->limit == text->data ? text->local : text->data;
    Open_1487fa0(&writer->output);
    Emit_1487fa0(&writer->output, g_key_1487fa0, data);
    Close_1487fa0(&writer->output);
}
