// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2ffae0 Function2ffae0
// Adapted bodies: none.
#include "FreeFunction_2ffae0.h"

// Keep an override only when the requested value differs from the base value.
void Function2ffae0(Record_2ffae0* record, float value)
{
    if (Cast_2ffae0(record->base_2ffae0, 0, &sourceType_2ffae0, &targetType_2ffae0, 0)) {
        float base = Default_2ffae0(record->base_2ffae0, &record->list_2ffae0);
        auto* entry = Find_2ffae0(&record->list_2ffae0, 40);
        if (entry) {
            if (value == base)
                Remove_2ffae0(&record->list_2ffae0, entry, true);
            else
                entry->value_2ffae0 = value;
        } else if (value != base) {
            Add_2ffae0(&record->list_2ffae0, value);
        }
    }
}
