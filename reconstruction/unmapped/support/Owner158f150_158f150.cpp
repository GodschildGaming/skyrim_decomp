// Source exposure: mixed (the pinned image listing; the included header gamebryo/nimain/NiPointer.h, which draws on community source, sibling sources and the listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x158f150 Owner158f150::AttachNewData
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x158f150 ?AttachNewData@Owner158f150@@QEAAX_N@Z
#include "Owner158f150_158f150.h"

// Finds the target through Callee158f1e0. When one is found and a_flag is set, creates a Data158f150, hands it the target when it exists, and makes it the target's data (releasing the previous one).
void Owner158f150::AttachNewData(bool a_flag)
{
    Target158f150* target = Callee158f1e0();
    if (target && a_flag) {
        Data158f150* data = g_factory331d7c0->Create(true);
        if (data) {
            data->Attach(target);
        }
        target->data128 = data;
    }
}
