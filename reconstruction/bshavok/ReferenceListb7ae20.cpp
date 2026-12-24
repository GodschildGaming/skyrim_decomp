// Source exposure: mixed (the pinned image listing; community declarations and sibling-build symbol names through the included headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb7ae20 ReferenceListb7ae20::Add
// CI hash: 0xb7ae20 ?Add@ReferenceListb7ae20@@QEAAXPEAVhkReferencedObject@@@Z
// 0xb7ae80 ReferenceListb7ae80::Add
// CI hash: 0xb7ae80 ?Add@ReferenceListb7ae80@@QEAAXPEAVhkReferencedObject@@@Z
// 0xb7aee0 ReferenceListb7aee0::Add
// CI hash: 0xb7aee0 ?Add@ReferenceListb7aee0@@QEAAXPEAVhkReferencedObject@@@Z
// 0xb7af40 ReferenceListb7af40::Add
// CI hash: 0xb7af40 ?Add@ReferenceListb7af40@@QEAAXPEAVhkReferencedObject@@@Z
// 0xba66a0 ReferenceListba66a0::Add
// CI hash: 0xba66a0 ?Add@ReferenceListba66a0@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "ReferenceListb7ae20.h"

// Keeps a reference to the object and lists it.
void ReferenceListb7ae20::Add(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
        objects.Append(a_object);
    }
}

// Keeps a reference to the object and lists it.
void ReferenceListb7ae80::Add(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
        objects.Append(a_object);
    }
}

// Keeps a reference to the object and lists it.
void ReferenceListb7aee0::Add(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
        objects.Append(a_object);
    }
}

// Keeps a reference to the object and lists it.
void ReferenceListb7af40::Add(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
        objects.Append(a_object);
    }
}

// Keeps a reference to the object and lists it.
void ReferenceListba66a0::Add(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
        objects.Append(a_object);
    }
}
