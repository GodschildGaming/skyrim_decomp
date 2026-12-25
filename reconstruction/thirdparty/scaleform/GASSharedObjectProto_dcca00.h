// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GASObject.h and GString.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the two strings and the function table are this function's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASSharedObject, GASSharedObjectProto: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CrashLogger names a function in this function table GASSharedObjectProto::GetSize
// GASSharedObject::GASSharedObject, GASSharedObject::~GASSharedObject, GASSharedObject::text68, GASSharedObject::text70, GASSharedObjectProto::GASSharedObjectProto, GASSharedObjectProto::~GASSharedObjectProto, g_functions_1a376c0, a_context, a_prototype, a_constructor: GUESS(low)
// GString: from thirdparty/scaleform/GString.h, labelled there
// GASStringContext, GASObject, GASNameFunction, ScriptObjectda2650, ScriptPrototypeda2650, FunctionReferenceda2650, MemberFlagsda2650: from unmapped/support/MatrixPrototypeda2650.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "thirdparty/scaleform/GString.h"
#include "unmapped/support/MatrixPrototypeda2650.h"

// The functions of this class's prototype.
extern const GASNameFunction g_functions_1a376c0[];

// The script object of a stored shared object; it adds two strings to the common script object.
class GASSharedObject : public ScriptObjectda2650
{
public:
    // Starts with two empty strings and sets the prototype.
    GASSharedObject(GASStringContext* a_context, GASObject* a_prototype) :
        ScriptObjectda2650(a_context)
    {
        SetPrototype(a_context, a_prototype);
    }
    ~GASSharedObject() override;

    GString text68;  // 68
    GString text70;  // 70
};
static_assert(offsetof(GASSharedObject, text68) == 0x68, "GASSharedObject::text68 offset");
static_assert(offsetof(GASSharedObject, text70) == 0x70, "GASSharedObject::text70 offset");
static_assert(sizeof(GASSharedObject) == 0x78, "GASSharedObject size");

// The prototype object of that class.
class GASSharedObjectProto : public ScriptPrototypeda2650<GASSharedObject>
{
public:
    GASSharedObjectProto(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor);  // compared: 0xdcca00
    ~GASSharedObjectProto() override;
};
static_assert(sizeof(GASSharedObjectProto) == 0xB8, "GASSharedObjectProto size");
