// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x307140 Function307140
// Adapted bodies: none
#include "FreeFunction_307140.h"

// Forward value to one of four indexed slot structures within the group.
void Function307140(SlotGroup_307140* group, std::int32_t index, void* value)
{
    switch (index)
    {
    case 0:
        DispatchSlot_307140(group->slot78, value);
        break;
    case 1:
        DispatchSlot_307140(group->slot88, value);
        break;
    case 2:
        DispatchSlot_307140(group->slot98, value);
        break;
    case 3:
        DispatchSlot_307140(group->slotA8, value);
        break;
    default:
        break;
    }
}
