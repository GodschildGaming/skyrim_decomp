// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x95e0e0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x423500 BSFaceGenAnimationData_423500::Function423500
// CI hash: 0x423500 ?Function423500@BSFaceGenAnimationData_423500@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x95e0e0 (unmapped/wrappers/FreeFunction_95e0e0)
#include "BSFaceGenAnimationData_423500.h"

// Calls the merged class's Function4249c0 when asked to.
void BSFaceGenAnimationData_423500::Function423500(bool a_run)
{
    if (a_run) {
        Function4249c0();
    }
}
