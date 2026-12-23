// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6adc80 Function6adc80
// CI hash: 0x6adc80 ?Function6adc80@@YA_NPEAUOwner6adc80@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_6adc80.h"

// Read both keyed values, stopping at the first failure.
bool Function6adc80(Owner6adc80* owner, void* first, void* second)
{
    auto* keys = GetKeys6adc80();
    if (!owner->reader.methods->read(&owner->reader, &keys->first, first))
        return false;
    keys = GetKeys6adc80();
    if (!owner->reader.methods->read(&owner->reader, &keys->second, second))
        return false;
    return true;
}
