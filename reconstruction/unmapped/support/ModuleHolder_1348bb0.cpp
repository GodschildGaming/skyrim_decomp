// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1348bb0 ModuleHolder_1348bb0::Release
// CI hash: 0x1348bb0 ?Release@ModuleHolder_1348bb0@@QEAAXXZ
// Adapted bodies: none.
#include "ModuleHolder_1348bb0.h"

// Unloads the library, if there is one, and gives its memory back when both global hooks are set.
void ModuleHolder_1348bb0::Release() noexcept
{
    if (LoadedModule1348bb0* held = module) {
        held->~LoadedModule1348bb0();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(held);
        }
    }
}
