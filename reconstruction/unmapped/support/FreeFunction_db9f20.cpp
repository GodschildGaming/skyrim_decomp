// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb9f20 Functiondb9f20
// Adapted bodies: none.
#include "FreeFunction_db9f20.h"

// Convert the validated timestamp to a weekday and replace the previous result.
void Functiondb9f20(Context_db9f20* context)
{
    if (!validate_db9f20(context, 35)) {
        error_db9f20(context, g_message_db9f20, 0, 0);
        return;
    }
    auto* date = static_cast<Date_db9f20*>(context->date);
    auto* result = context->result;
// BUG: A missing date leaves an invalid low address for the timestamp.
    auto* time = &date->milliseconds;
    double weekday = (static_cast<int>(*time / 86400000) + 4) % 7;
    if (result->kind >= 5)
        clear_db9f20(result);
    result->number = weekday;
    result->kind = 3;
}
