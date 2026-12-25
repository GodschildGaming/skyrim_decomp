// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: adapted from the merged 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the object constructor and the function table are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd113e0 ObjectPrototyped113e0::ObjectPrototyped113e0
// CI hash: 0xd113e0 ??0ObjectPrototyped113e0@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionReferenceda2650@@@Z
// Adapted bodies: ObjectPrototyped113e0::ObjectPrototyped113e0, from 0xda2650 (unmapped/support/MatrixPrototypeda2650) in this repository; no outside source.
#include "ObjectPrototyped113e0_d113e0.h"

// Builds the script object, then links the constructor function and adds the prototype's functions.
ObjectPrototyped113e0::ObjectPrototyped113e0(GASStringContext* a_context, GASObject* a_prototype,
    const FunctionReferenceda2650& a_constructor) :
    ScriptPrototypeda2650<BaseObjectd113e0>(a_context, a_prototype, a_constructor)
{
    AddFunctions_d13360(this, a_context, g_functions_1a27d50, MemberFlagsda2650(1));
}
