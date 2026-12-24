// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd67d70 Functiond67d70
// Adapted bodies: none.
#include "FreeFunction_d67d70.h"

static inline void SetCount_d67d70(Value_d67d70* result, unsigned long long count)
{
    if (result->kind >= 5)
        Clear_d67d70(result);
    result->payload = static_cast<unsigned>(count);
    result->kind = 4;
}

// Append each argument to the collection and return its updated count.
void Functiond67d70(Call_d67d70* call)
{
    if (!Check_d67d70(call, 7))
        return Error_d67d70(call, g_error_d67d70, 0, 0);

// NOTE: A successful receiver check requires a valid collection.
    auto* collection = static_cast<Collection_d67d70*>(call->receiver);
    for (int i = 0; i < call->argc; ++i)
        Append_d67d70(collection, Argument_d67d70(call, i));

    collection->dirty = false;
    SetCount_d67d70(call->result, collection->count);
}
