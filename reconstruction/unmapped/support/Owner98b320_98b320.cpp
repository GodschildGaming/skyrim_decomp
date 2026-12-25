// Source exposure: mixed (the pinned image listing; through skyrim/controls/MessageHandler_fdca20.h, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling game-code names and fo4-private sibling code; through gamebryo/nimain/NiPointer.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the array comes from skyrim/controls/MessageHandler_fdca20.h, the statements follow its twin 0xfdca20 (skyrim/controls/MessageHandler_fdca20.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x98b320 Owner98b320::AddObject
// CI hash: 0x98b320 ?AddObject@Owner98b320@@QEAAXAEBVObjectRef98b320@@@Z
// Adapted bodies: the compared body, from its twin 0xfdca20 (reconstruction/skyrim/controls/MessageHandler_fdca20.cpp).
#include "Owner98b320_98b320.h"

// Adds the object to the list unless it is null or already there.
void Owner98b320::AddObject(const ObjectRef98b320& a_object)
{
    if (a_object.object != nullptr) {
        if (objects.Find(a_object) == kNotFound) {
            objects.Append(a_object);
        }
    }
}
