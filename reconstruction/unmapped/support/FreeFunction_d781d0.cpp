// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd781d0 Functiond781d0
// Adapted bodies: none
#include "FreeFunction_d781d0.h"

// Rebinds src20 with ref-counting helpers, updates name30 and metadata fields, and resets transient state.
void Functiond781d0(TargetD781d0* a_self, SourceD781d0* a_src, void* a_field08, MetaD781d0* a_meta)
{
    if (a_src != nullptr) {
        HelperCf31e0(a_src);
    }
    if (a_self->src20 != nullptr) {
        HelperCf3250(a_self->src20);
    }
    a_self->src20 = a_src;
    if (a_field08 != nullptr) {
        a_self->field08 = a_field08;
    } else {
        a_self->field08 = nullptr;
    }
    a_self->field10 = a_meta;
    a_self->field18 = (a_meta != nullptr) ? a_meta->val18 : 0u;
    a_self->tag28 = 0;
    if (a_src != nullptr) {
        HelperCfd440(a_self->name30, a_src->GetName08());
    } else {
        HelperCfe280(a_self->name30);
    }
    a_self->f44 = 0.0f;
    a_self->f48 = 0.0f;
    a_self->d40 = 0;
    a_self->f4C = 0.0f;
    a_self->f50 = 0.0f;
    a_self->b58 = 0;
    a_self->d54 = (a_src != nullptr) ? a_src->GetFlags20() : 0u;
}
