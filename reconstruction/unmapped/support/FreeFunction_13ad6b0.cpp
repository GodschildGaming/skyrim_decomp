// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function13bf2a0 (unmapped/support/FreeFunction_13bf2a0.cpp), without its first value.
// SPDX-License-Identifier: CC0-1.0
// 0x13ad6b0 Function13ad6b0
// Adapted bodies: Function13ad6b0, from Function13bf2a0 (unmapped/support/FreeFunction_13bf2a0.cpp)
#include "FreeFunction_13ad6b0.h"

// Opens the outer object and the section, writes the value, then closes both.
void Function13ad6b0(Context_13bf2a0* a_context, const char* a_value)
{
    Writer_13bf2a0* const output = &a_context->writer_13bf2a0;
    begin_13bf2a0(output);
    open_13bf2a0(output, section_13bf2a0);
    write_13bf2a0(output, secondLabel_13bf2a0, a_value);
    end_13bf2a0(output);
    end_13bf2a0(output);
}
