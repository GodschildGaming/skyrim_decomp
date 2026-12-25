// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5526a0 Function5526a0
// Adapted bodies: none.
#include "FreeFunction_5526a0.h"

// Record the form index and resolve its optional object.
bool Function5526a0(Result5526a0* result, Root5526a0** root)
{
    bool success = false;
    auto parent = (*root)->parent;
    if (parent && parent->link) {
        auto form = parent->link->form;
        if (form)
            form = form->kind == 0x3e ? form : nullptr;
        if (form) {
            auto object = form->object;
            Info5526a0 info;
            result->index = Read5526a0(form, &info)->index;
            if (object) {
                result->value = Resolve5526a0(object);
                if (result->value)
                    success = true;
            }
        }
    }
    return success;
}
