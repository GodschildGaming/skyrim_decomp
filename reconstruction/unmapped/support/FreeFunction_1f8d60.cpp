// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f8d60 Function1f8d60
// Adapted bodies: none.
#include "FreeFunction_1f8d60.h"

// Inserts a form entry into a_self and updates persistence flags based on its reference or type.
void Function1f8d60(Container_1f8d60* a_self, Form_1f8d60* a_form, std::uint32_t a_defaultId, std::uint32_t a_value)
{
    std::uint32_t formId = a_form ? a_form->formId14 : a_defaultId;

    MapEntry_1f8d60 entry;
    entry.form00 = a_form;
    entry.value08 = a_value;
    std::uint8_t outInserted;
    InsertEntry_1f8d60(a_self->table08, &formId, &entry, &outInserted);

    if (!a_form) {
        a_self->flags30 |= 0x6u;
        return;
    }

    Ref_1f8d60* ref = a_form->GetRef();
    if (ref) {
        a_self->flags30 |= (GetPermanentlyPersistent_1f8d60(ref) && !TestBit_1f8d60(ref->flags18, 1u)) ? 0x2u : 0x4u;
    } else if (a_form->formType1A == 0x49u) {
        a_self->flags30 |= 0x4u;
    }
}
