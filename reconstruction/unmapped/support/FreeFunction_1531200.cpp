// Source exposure: mixed (IUnknown from another repo unit; CrashLogger PDB names and community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the last step uses the release helper of the merged FreeFunction_1532490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1531200 Function1531200
// CI hash: 0x1531200 ?Function1531200@@YAXPEAUResourceOwner1531200@@@Z
// Adapted bodies: none.
#include "FreeFunction_1531200.h"

// Hands each shader resource to a helper and deletes it, calls two more helpers on the owner, then releases the set at 0x60.
void Function1531200(ResourceOwner1531200* a_owner)
{
    Function1589eb0(a_owner->resource50);
    delete a_owner->resource50;  // NOTE: original leaves the deleted pointer in the owner
    Function1589eb0(a_owner->resource58);
    delete a_owner->resource58;  // NOTE: original leaves the deleted pointer in the owner
    Function1532490(a_owner);
    Function15325f0(a_owner);
    ReleaseResourceSet1532490(a_owner->resourceSet60);
}
