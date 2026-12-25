// 0x44e5a0 Function44e5a0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_44e5a0.h"

// Resolves four global target handles into a temporary collector and finalizes it.
void Function44e5a0() {
    Collector_44e5a0 collector;

    TargetDerived_44e5a0* first = static_cast<TargetDerived_44e5a0*>(g_slot0_44e5a0.Resolve());
    collector.AddEntry(first, -1);

    TargetBase1_44e5a0* second = g_slot3_44e5a0.Resolve();
    collector.AddEntry(second, -1);

    TargetBase1_44e5a0* third = g_slot1_44e5a0.Resolve();
    collector.AddEntry(third, -1);

    TargetBase1_44e5a0* fourth = g_slot2_44e5a0.Resolve();
    collector.AddEntry(fourth, -1);

    collector.Finalize();
}
