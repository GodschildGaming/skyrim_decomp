// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x437020 Function437020
// CI hash: 0x437020 ?Function437020@@YAXPEAUNode437020@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_437020.h"

// Passes the object to the handler for its kind.
void Function437020(Node437020* a_node)
{
    if (a_node) {
        switch (a_node->kind.Get437020()) {
        case 0:
            HandleFirst437020(a_node);
            break;
        case 1:
            HandleSecond437020(a_node);
            break;
        }
    }
}
