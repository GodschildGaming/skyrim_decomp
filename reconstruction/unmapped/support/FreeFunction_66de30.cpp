// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x66de30 Function66de30
// Adapted bodies: none.
#include "FreeFunction_66de30.h"

// Send the identifier to the primary recipient and each enabled recipient.
int Function66de30(void*, const unsigned* id)
{
    const auto* first = lookup_66de30(228);
    const auto* second = lookup_66de30(229);
    notify_66de30(&primary_66de30, *id);
    if (first && first->value != 0.0f)
        notify_66de30(&first_66de30, *id);
    if (second && second->value != 0.0f)
        notify_66de30(&second_66de30, *id);
    return 0;
}
