// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e5590 Function2e5590
// Adapted bodies: none.
#include "FreeFunction_2e5590.h"

// Filter flagged objects and validate the resolved form for the special case.
bool Function2e5590(Object_2e5590* object)
{
    if (!object)
        return false;
    unsigned flags = object->flags_2e5590;
    if (static_cast<unsigned char>(flags >> 5) & 1)
        return false;
    if (flags & 0x4020)
        return false;

// NOTE: The initial form is required before resolution.
    switch (object->form_2e5590->kind_2e5590) {
    case 0x26:
    case 0x27:
        return false;
    case 0x22: {
        Form_2e5590* form = object->form_2e5590;
        if (!form || !form->table_2e5590->check_2e5590(form)) {
            if (!resolve_2e5590(object))
                return false;
        }
        break;
    }
    }
    Form_2e5590* form = object->form_2e5590;
    if (!form || form->kind_2e5590 != 0x18 || !form->table_2e5590->query_2e5590(form))
        return false;
    return true;
}
