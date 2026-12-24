// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee70c0 SetSelectiveUpdate_ee70c0
// CI hash: 0xee70c0 ?SetSelectiveUpdate_ee70c0@@YAXPEAXPEAUSceneObject_ee70c0@@@Z
// Adapted bodies: none.
#include "SceneObject_ee70c0.h"

// Sets three flags and clears the fourth on the object, then does the same for every child of a group.
void SetSelectiveUpdate_ee70c0(void* a_context, SceneObject_ee70c0* a_object)
{
    a_object->flag1 = 1;
    a_object->flag2 = 1;
    a_object->flag3 = 1;
    a_object->flag4 = 0;
    SceneGroup_ee70c0* group = a_object->AsGroup();
    if (group) {
        for (std::uint32_t i = 0; i < group->children.size; ++i) {
            SceneObject_ee70c0* child = group->children.data[i];
            if (child) {
                SetSelectiveUpdate_ee70c0(a_context, child);
            }
        }
    }
}
