// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASBooleanCtorFunction: GUESS(medium) STANDIN; the script class is the one whose functions and global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// BooleanObject, BooleanObject::value, BooleanPrototype, Functiondb63a0, g_functions1a33c10: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// An object that wraps a truth value.
class BooleanObject : public GASObject
{
public:
    static constexpr int kType = 0x05;

    BooleanObject(GASStringContext* a_context, GASObject* a_prototype) :
        GASObject(a_context), value(false)
    {
        InitPrototype(a_context, a_prototype);
    }
    ~BooleanObject() override;

    bool value;  // 68
};

// The function that script code calls to make an object of the class; not defined here (0xdb63a0).
void Functiondb63a0();

// The functions of the prototype object.
extern const NameFunction g_functions1a33c10[];

class GASBooleanCtorFunction : public GASCFunctionObject
{
public:
    explicit GASBooleanCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondb63a0)
    {
    }
    ~GASBooleanCtorFunction() override;
};

using BooleanPrototype = BuiltinPrototype<BooleanObject, g_functions1a33c10>;
