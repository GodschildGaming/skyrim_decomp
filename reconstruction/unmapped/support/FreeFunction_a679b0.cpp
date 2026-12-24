// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa679b0 Functiona679b0
// Adapted bodies: none.
#include "FreeFunction_a679b0.h"

// Enable a qualifying form and store both arguments, or clear the second argument.
void Functiona679b0(State_a679b0* state, Form_a679b0** input, void* first, void* second)
{
    Form_a679b0* form = *input;
    if (form)
        form = form->type_a679b0 == 0x3e ? form : nullptr;
    if (form) {
        if (!Enabled_a679b0(form))
            Enable_a679b0(form, true);
        state->status_a679b0 = 0;
        Assign_a679b0(&first_a679b0, first);
        Assign_a679b0(&second_a679b0, second);
    } else {
        Clear_a679b0(second, 0);
    }
}
