// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x436ff0 Function436ff0
// CI hash: 0x436ff0 ?Function436ff0@@YAXPEAUNode436ff0@@PEAUTarget436ff0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_436ff0.h"

// Passes both objects to the handler for the kind of the first.
void Function436ff0(Node436ff0* a_node, Target436ff0* a_target)
{
    if (a_node && a_target) {
        switch (a_node->kind.Get436ff0()) {
        case 0:
            HandleFirst436ff0(a_node, a_target);
            break;
        case 1:
            HandleSecond436ff0(a_node, a_target);
            break;
        }
    }
}
