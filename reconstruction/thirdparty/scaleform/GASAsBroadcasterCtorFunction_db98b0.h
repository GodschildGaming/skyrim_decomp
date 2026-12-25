// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASAsBroadcasterCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// AsBroadcasterPrototype, Functiondb9510, g_functions1a34640, g_functions1a34660: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdb9510).
void Functiondb9510();

// The functions of the constructor itself.
extern const NameFunction g_functions1a34640[];

// The functions of the prototype object.
extern const NameFunction g_functions1a34660[];

class GASAsBroadcasterCtorFunction : public GASCFunctionObject
{
public:
    explicit GASAsBroadcasterCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondb9510)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a34640, MemberFlags::kConstant);
    }
    ~GASAsBroadcasterCtorFunction() override;
};

using AsBroadcasterPrototype = BuiltinPrototype<BuiltinObject<0x13>, g_functions1a34660>;
