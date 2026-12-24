// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbdea0 Functiondbdea0
// Adapted bodies: none.
#include "FreeFunction_dbdea0.h"

// Store the selected record code in the result, defaulting to the first record.
void Functiondbdea0(Context_dbdea0* context)
{
    auto data = context->data_dbdea0;
    unsigned index = 0;
    auto object = context->object_dbdea0;
    if (object->flags_dbdea0->active_dbdea0 == 1 && context->count_dbdea0 >= 1)
        index = Index_dbdea0(Select_dbdea0(context, 0), object);

    auto result = context->result_dbdea0;
// NOTE: The caller supplies a valid record table with trailing entries.
    unsigned code = static_cast<Records_dbdea0*>(data)->entries_dbdea0[index].code_dbdea0;
    if (result->kind_dbdea0 >= 5)
        Reset_dbdea0(result);
    result->kind_dbdea0 = 4;
    result->value_dbdea0 = code;
}
