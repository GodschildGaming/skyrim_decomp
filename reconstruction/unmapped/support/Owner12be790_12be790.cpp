// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12be790 Owner12be790::Register12be790
// Adapted bodies: none.
// CI hash: 0x12be790 ?Register12be790@Owner12be790@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12be790_12be790.h"

// guess: when the switch is enabled and the list is not empty, hands a copy of the callback to the first
// target and returns what the target returns; otherwise returns the no-id value.
std::size_t Owner12be790::Register12be790(std::function<void()> a_callback)
{
    std::size_t id = kNoId12be790;
    if (enabledSwitch != nullptr && enabledSwitch->enabled != 0 && targetCount > 0) {
        Target12be790* first = *targets;
        if (first != nullptr) {
            id = Callee132cdc0(first, a_callback);
        }
    }
    return id;
}