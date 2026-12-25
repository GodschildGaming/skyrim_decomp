// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASSelectionCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// SelectionPrototype, AddListenerMembersdb95c0, Functiondc57b0, g_functions1a365f0, g_functions1a36660: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdc57b0).
void Functiondc57b0();

// The functions of the constructor itself.
extern const NameFunction g_functions1a365f0[];

// The functions of the prototype object.
extern const NameFunction g_functions1a36660[];

// Gives an object the functions that keep and call a list of listeners (callee at 0xdb95c0).
void AddListenerMembersdb95c0(GASStringContext* a_context, GASObjectInterface* a_object);

class GASSelectionCtorFunction : public GASCFunctionObject
{
public:
    explicit GASSelectionCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondc57b0)
    {
        AddListenerMembersdb95c0(a_context, this);
        AddConstMembersd1d920(this, a_context, g_functions1a365f0, MemberFlags::kConstant);
    }
    ~GASSelectionCtorFunction() override;
};

using SelectionPrototype = BuiltinPrototype<BuiltinObject<0x15>, g_functions1a36660>;
