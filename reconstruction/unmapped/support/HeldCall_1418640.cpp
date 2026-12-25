// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1418640 HeldCall_1418640::Release
// CI hash: 0x1418640 ?Release@HeldCall_1418640@@QEAAXXZ
// Adapted bodies: none.
#include "HeldCall_1418640.h"

// Clears the object, if there is one, and gives its memory back when both global hooks are set.
void HeldCall_1418640::Release() noexcept
{
    if (Object_1418640* object = held) {
        Callee1417f10(object, 0);
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(object);
        }
    }
}
