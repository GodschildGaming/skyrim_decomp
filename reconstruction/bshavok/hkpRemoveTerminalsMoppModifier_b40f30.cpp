// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40f30 hkpRemoveTerminalsMoppModifier::ShouldTerminalBeRemoved
// CI hash: 0xb40f30 ?ShouldTerminalBeRemoved@hkpRemoveTerminalsMoppModifier@@UEAA?AUhkBool@@IPEBI@Z
// Adapted bodies: none.
#include "hkpRemoveTerminalsMoppModifier_b40f30.h"

// A terminal goes when its key is on the list.
hkBool hkpRemoveTerminalsMoppModifier::ShouldTerminalBeRemoved(std::uint32_t a_id, const std::uint32_t* a_properties)
{
    return IndexOf(*tempShapesToRemove, a_id) >= 0;
}
