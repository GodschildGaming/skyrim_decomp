// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8b8c30 Function8b8c30
// Adapted bodies: none
#include "FreeFunction_8b8c30.h"

// Serializes the fields, nested subobject, pointer, and entry array of a_self into a_buffer.
void Function8b8c30(Owner8b8c30* a_self, SaveBuffer8b8c30* a_buffer)
{
    a_buffer->SaveDataEndian(&a_self->field00, 4, 4, 0);
    a_buffer->SaveDataEndian(&a_self->field34, 4, 4, 0);
    a_buffer->SaveDataEndian(&a_self->field04, 4, 4, 0);
    a_self->sub08.Save(a_buffer);
    a_buffer->SavePtr(a_self->ptr38);

    std::uint32_t count = a_self->count28;
    a_buffer->SaveDataEndian(&count, 4, 4, 0);
    for (std::uint32_t i = 0; i < a_self->count28; ++i) {
        a_self->entries18[i].sub28.Save(a_buffer);
    }
}
