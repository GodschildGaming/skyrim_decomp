// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASAmpMarkerCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// AmpMarkerPrototype, Functiondc6e60, g_functions1a36d38: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdc6e60).
void Functiondc6e60();

// The functions of the constructor itself.
extern const NameFunction g_functions1a36d38[];

class GASAmpMarkerCtorFunction : public GASCFunctionObject
{
public:
    explicit GASAmpMarkerCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondc6e60)
    {
        AddConstMembersd1d920(this, a_context, g_functions1a36d38, MemberFlags::kConstant);
    }
    ~GASAmpMarkerCtorFunction() override;
};

// The prototype object of AmpMarker; it has no functions of its own.
class AmpMarkerPrototype : public ScriptPrototype<BuiltinObject<0x9B>>
{
public:
    AmpMarkerPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype(a_context, a_prototype, a_constructor)
    {
    }
    ~AmpMarkerPrototype() override;
};
