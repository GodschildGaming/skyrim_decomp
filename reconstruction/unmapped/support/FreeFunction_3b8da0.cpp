// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b8da0 Function3b8da0
// Adapted bodies: none
#include "FreeFunction_3b8da0.h"

// Builds a key string from a_form according to its formType and looks it up in a_self->map.
void* Function3b8da0(Owner3b8da0* a_self, Form3b8da0* a_form)
{
    void* result = nullptr;
    if (a_form) {
        FixedString3b8da0 key;
        switch (a_form->formType) {
        case 0x2B:
            a_form->GetNpcKey(key);
            break;
        case 0x4E:
            key = a_form->str48;
            break;
        default:
            Helper3b9f30(a_form->GetName(), 0, &key);
            break;
        }

        FixedStringCI3b8da0 lookupKey(key);
        void* found = nullptr;
        if (lookupKey.data && lookupKey.data[0] != '\0') {
            a_self->map.Find(lookupKey, found);
            result = found;
        }
    }
    return result;
}
