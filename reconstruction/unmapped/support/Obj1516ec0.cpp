// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name through FreeFunction_1517580.h; community declarations through FreeFunction_1517580.h and FreeFunction_1517c10.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1516ec0 Obj1516ec0::Function1516ec0
// CI hash: 0x1516ec0 ?Function1516ec0@Obj1516ec0@@SA?AW4BSVisitControl@@PEAVNiAVObject@@@Z
// Adapted bodies: none.
#include "Obj1516ec0.h"

// Sets the flag for model-space projection on every geometry below an object.
BSVisitControl Obj1516ec0::Function1516ec0(NiAVObject* a_object)
{
    return TraverseScenegraphGeometries(a_object, &SetModelSpaceProjectionFlag);
}
