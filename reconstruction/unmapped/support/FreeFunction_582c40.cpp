// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x582c40 Function582c40
// CI hash: 0x582c40 ?Function582c40@@YAXAEBVNameArray582c40@@@Z
// Adapted bodies: none.
#include "FreeFunction_582c40.h"

// Replaces the items of the global list with one new item for each name.
void Function582c40(const NameArray582c40& a_names)
{
    Function582b10();
    if (a_names.size() != 0) {
        for (const Name582c40& name : a_names) {
            g_items3210e40.push_back(Function583c20(name.GetText()));
        }
    }
}
