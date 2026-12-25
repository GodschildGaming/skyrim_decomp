// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe6c0e0 Objecte6c0e0::Objecte6c0e0
// CI hash: 0xe6c0e0 ??0Objecte6c0e0@@QEAA@PEAVSourcee6c0e0@@II_N@Z
// Adapted bodies: none
#include "Objecte6c0e0.h"

// Builds the object around a source, which it keeps a reference to.
Objecte6c0e0::Objecte6c0e0(Sourcee6c0e0* a_source, std::uint32_t a_unk30, std::uint32_t a_unk34, bool a_unk38) :
    held(a_source), unk30(a_unk30), unk34(a_unk34), unk38(a_unk38)
{
    unk20 = 1;
}
