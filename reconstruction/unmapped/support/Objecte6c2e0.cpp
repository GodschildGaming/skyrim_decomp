// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe6c2e0 Objecte6c2e0::Objecte6c2e0
// CI hash: 0xe6c2e0 ??0Objecte6c2e0@@QEAA@PEAVSourcee6c0e0@@AEBUParameterse6c6a0@@@Z
// Adapted bodies: none
#include "Objecte6c2e0.h"

// Builds the object around a source, which it keeps a reference to when there is one, and copies the parameters.
Objecte6c2e0::Objecte6c2e0(Sourcee6c0e0* a_source, const Parameterse6c6a0& a_parameters) :
    source(a_source),
    parameters(a_parameters.first, a_parameters.second, a_parameters.third, a_parameters.fourth)
{
}
