// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd45100 Functiond45100
// Adapted bodies: none.

#include "FreeFunction_d45100.h"

// Check whether the decoded field leaves space before the buffer limit.
void Functiond45100(Buffer_d45100* buffer, std::uint64_t size)
{
    Cursor_d45100 cursor{buffer->data, UINT64_MAX, 0, 0};
    Field_d45100 field;
    Init_d45100(&field);
    if (cursor.bits)
        ++cursor.position;
    cursor.position += 4;
    Read_d45100(&cursor, &field);
    buffer->fits = cursor.position < size - 1;
}
