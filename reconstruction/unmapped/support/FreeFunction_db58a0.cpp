// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb58a0 Functiondb58a0
// Adapted bodies: none.
#include "FreeFunction_db58a0.h"

static inline void Evaluate_db58a0(Context_db58a0* context)
{
// NOTE: A successful check requires a live object handle.
    auto* object = static_cast<Object_db58a0*>(context->handle);
    Value_db58a0 temporary;
    auto* value = object->methods->query(object, &temporary);
    const bool flag = Test_db58a0(value, context->argument);
    auto* result = context->result;
    Reset_db58a0(result);
    result->tag = 2;
    result->flag = flag;
    Release_db58a0(&temporary);
}

// Validate the call and store the query test as a tagged boolean.
void Functiondb58a0(Context_db58a0* context)
{
    if (!Check_db58a0(context, 10)) {
        Fail_db58a0(context, g_message_db58a0, 0, 0);
    } else {
        Evaluate_db58a0(context);
    }
}
