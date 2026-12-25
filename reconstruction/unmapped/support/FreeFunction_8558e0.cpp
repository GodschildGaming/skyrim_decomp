// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8558e0 Function8558e0
// Adapted bodies: none.
#include "FreeFunction_8558e0.h"

// Copies vec00 and data10 from a_src into a_self and stores a_value in value18.
Obj8558e0* Function8558e0(Obj8558e0* a_self, const Obj8558e0* a_src, float a_value)
{
    a_self->vec00.x = a_src->vec00.x;
    a_self->vec00.y = a_src->vec00.y;
    a_self->vec00.z = a_src->vec00.z;
    a_self->data10 = a_src->data10;
    a_self->value18 = a_value;
    return a_self;
}
