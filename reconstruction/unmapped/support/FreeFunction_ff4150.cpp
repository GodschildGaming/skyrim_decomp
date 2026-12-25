// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff4150 Functionff4150
// Adapted bodies: none.
#include "FreeFunction_ff4150.h"

// Read a signed angle and wrap negative values into one period.
void Functionff4150(Fieldff4150* field, Inputff4150* input)
{
    beginff4150(field, input);
    Readerff4150* reader = input->reader;
    unsigned width = sizeof(short);
    reader->position += reader->read(reader, &field->angle, sizeof(short), &width, true);
    if (field->angle < 0) {
        constexpr float periodff4150 = 6.2831853f;
        float angle = field->angle * 0.001f;
        while (!(angle >= 0.0f))
            angle += periodff4150;
        while (angle >= periodff4150)
            angle -= periodff4150;
        field->angle = static_cast<short>(angle * 1000.0f);
    }
}
