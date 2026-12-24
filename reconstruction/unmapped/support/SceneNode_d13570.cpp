// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd13570 SceneNode_d13570::IsWithin
// CI hash: 0xd13570 ?IsWithin@SceneNode_d13570@@UEAA_NPEAXPEAV1@_N@Z
// Adapted bodies: none.
#include "SceneNode_d13570.h"

// CrashLogger names 0xd13570 AsNiTriBasedGeom. That name is not used: the body walks the parent links and
// returns a bool.
// Whether this node or one above it is the other one; the nodes themselves can be asked instead.
bool SceneNode_d13570::IsWithin(void* a_context, SceneNode_d13570* a_other, bool a_asksNode)
{
    for (SceneNode_d13570* node = this; node; node = node->parent) {
        if (a_asksNode) {
            if (node->Matches(a_context, a_other)) {
                return true;
            }
        } else if (node == a_other) {
            return true;
        }
    }
    return false;
}
