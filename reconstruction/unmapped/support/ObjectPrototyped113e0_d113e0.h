// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: adapted from the merged 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the object constructor and the function table are this function's own.
// SPDX-License-Identifier: CC0-1.0
// BaseObjectd113e0, ObjectPrototyped113e0, g_functions_1a27d50, a_context, a_prototype, a_constructor: GUESS(low) STANDIN; the constructor at 0xd11370 (thirdparty/scaleform/GASObjectProto_d11370) sets the same final function tables, so this is probably the prototype of the common script object
// GASStringContext, GASObject, GASNameFunction, ScriptObjectda2650, ScriptPrototypeda2650, FunctionReferenceda2650, MemberFlagsda2650: from unmapped/support/MatrixPrototypeda2650.h and the headers it includes, labelled there
#pragma once

#include "MatrixPrototypeda2650.h"

// The functions of this class's prototype.
extern const GASNameFunction g_functions_1a27d50[];

// The common script object, built together with its prototype link by one constructor; it adds no members.
class BaseObjectd113e0 : public ScriptObjectda2650
{
public:
    BaseObjectd113e0(GASStringContext* a_context, GASObject* a_prototype);  // callee at 0xd11080, declared only
    ~BaseObjectd113e0() override;
};
static_assert(sizeof(BaseObjectd113e0) == 0x68, "BaseObjectd113e0 size");

// The prototype object of that class.
class ObjectPrototyped113e0 : public ScriptPrototypeda2650<BaseObjectd113e0>
{
public:
    ObjectPrototyped113e0(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor);  // compared: 0xd113e0
    ~ObjectPrototyped113e0() override;
};
static_assert(sizeof(ObjectPrototyped113e0) == 0xA8, "ObjectPrototyped113e0 size");
