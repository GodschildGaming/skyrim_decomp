// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdaf960 Functiondaf960
// Adapted bodies: none.
#include "FreeFunction_daf960.h"

static inline void SetNumber_daf960(Sink_daf960* sink, Keys_daf960** keys, double number, bool second)
{
// NOTE: Tag 3 uses the number and leaves the auxiliary field inactive.
    Value_daf960 value;
    value.tag_daf960 = 3;
    value.number_daf960 = number;
    bool flag = false;
    sink->methods_daf960->set_daf960(sink, keys, second ? &(*keys)->second_daf960 : &(*keys)->first_daf960, &value, &flag);
    Clear_daf960(&value);
}

// Set two numeric properties and clear each temporary value after use.
void Functiondaf960(Owner_daf960* owner, Context_daf960* context, const double* pair)
{
    SetNumber_daf960(&owner->sink_daf960, &context->keys_daf960, pair[0], false);
    SetNumber_daf960(&owner->sink_daf960, &context->keys_daf960, pair[1], true);
}
