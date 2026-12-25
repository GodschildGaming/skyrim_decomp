// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd0bce0 Ownerd0bce0::Ownerd0bce0
// CI hash: 0xd0bce0 ??0Ownerd0bce0@@QEAA@PEAVEnvironmentd0bce0@@AEBUValued0bce0@@@Z
#include "Ownerd0bce0.h"

// Keeps the value, and the character if the value names one.
Ownerd0bce0::Ownerd0bce0(Environmentd0bce0* a_environment, const Valued0bce0& a_value) :
    unk00(a_environment)
{
    unk08.Functiond0b700(a_value);
    if (a_value.unk00 == 7) {
        unk28.Start(unk00 && a_value.unk08 ? a_value.unk08->Functiond37030(unk00->Functiond27d70()) : nullptr);
    } else {
        unk28.Start(nullptr);
    }
}
