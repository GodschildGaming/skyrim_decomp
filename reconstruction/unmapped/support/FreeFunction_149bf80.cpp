// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x149bf80 Function149bf80
// Adapted bodies: none.
#include "FreeFunction_149bf80.h"

// Registers a_self's object element type when applicable and visits all inline array elements.
void Function149bf80(const ArrayObj_149bf80* a_self, Visitor_149bf80* a_visitor)
{
    if (a_self->type08.GetTypeKind() == 1u) {
        TypeInfo_149bf80* info = a_self->type08.GetTypeInfo();
        if (info) {
            RegisterType_149bf80(a_visitor->GetStream(), &info->field08);
        }
    }

    for (std::uint32_t i = 0u; i < a_self->count10; ++i) {
        VisitElem_149bf80(&a_self->elems20[i], a_visitor);
    }
}
