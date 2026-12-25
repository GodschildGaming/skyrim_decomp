// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x923fa0 Function923fa0
// Adapted bodies: none
#include "FreeFunction_923fa0.h"

// Checks the indexed entry's form and invokes the target callback with a numeric value when type 0x1A fails CheckC8.
void Function923fa0(Self_923fa0* a_self, Arg_923fa0* a_arg)
{
    // NOTE: original function does not check a_self, a_self->arr100, or a_arg for null.
    Entry_923fa0* arr = a_self->arr100;
    const std::uint32_t idx = a_self->idx148;
    Obj_923fa0* obj = arr[idx].ptr00;
    if (obj == nullptr) {
        return;
    }

    Form_923fa0* form = obj->form40;
    if (form == nullptr) {
        return;
    }

    Form_923fa0* matched = (form->type1A == 0x1Au) ? form : nullptr;
    if (matched == nullptr || matched->vtbl00->CheckC8(matched)) {
        return;
    }

    Val_923fa0 val(g_num_923fa0);
    const bool flag = (a_arg->flags08 & 0x8Fu) == 0x08u;
    Invoke_923fa0(a_arg->ptr00, a_arg->ptr10, g_name_923fa0, &val, flag);
}
