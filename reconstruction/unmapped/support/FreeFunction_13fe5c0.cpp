// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13fe5c0 Function13fe5c0
// Adapted bodies: none.
#include "FreeFunction_13fe5c0.h"

// Visit a record with a context copy and bind its field on success.
void Function13fe5c0(void* owner, Record13fe5c0* record, void* first, void* second)
{
    Context13fe5c0 context = {g_methods13fe5c0, owner, first, second};
    Context13fe5c0 visit = {g_methods13fe5c0, owner, first, second};
    if (Visit13fe5c0(&visit, g_record13fe5c0, record, 0, false))
        Bind13fe5c0(&context, g_field13fe5c0, Callback13fe5c0, &record->field, false, false);
}
