// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89b5d0 Function89b5d0
// Adapted bodies: none
#include "FreeFunction_89b5d0.h"

// Copies the two 3-word vectors from owner data into a_out and sets the dirty flag.
void Function89b5d0(Bounds_89b5d0* a_out, const Owner_89b5d0* a_owner)
{
    const Data_89b5d0* const data = a_owner->data168;
    a_out->min_x = data->min_x10;
    a_out->min_y = data->min_y14;
    a_out->min_z = data->min_z18;
    a_out->max_x = data->max_x58;
    a_out->max_y = data->max_y5c;
    a_out->max_z = data->max_z60;
    a_owner->meta160->target10->dirty_a9 = 1u;
}
