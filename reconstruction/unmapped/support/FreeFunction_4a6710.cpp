// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a6710 Function4a6710
// Adapted bodies: none.
#include "FreeFunction_4a6710.h"

// Resolve a form by kind and refresh the detail pointer for the selected form.
void Function4a6710(Result_4a6710* result, Form_4a6710* form)
{
    if (!form)
        return;

    switch (form->getKind()) {
    case 0x4c:
        result->selected = form->parent->linked;
        break;
    case 0x4d:
        result->selected = form;
        break;
    case 0x4f: {
        auto* extra = lookup_4a6710(form);
        result->selected = form->direct;
        if (extra)
            result->payload = &extra->payload;
        break;
    }
    case 0x7a:
        result->selected = form->alternate;
        break;
    }
    result->detail = result->selected ? result->selected->related : nullptr;
}
