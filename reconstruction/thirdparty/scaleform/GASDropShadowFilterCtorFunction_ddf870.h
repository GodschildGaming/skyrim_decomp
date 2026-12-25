// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASDropShadowFilterCtorFunction, DropShadowFilterObject, Functionddef10, g_functions1a39db8: GUESS(medium) STANDIN; the filter class is the one whose global name the image uses here
#pragma once

#include "FilterClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xddef10).
void Functionddef10();

// The functions of the prototype object.
extern const NameFunction g_functions1a39db8[];

// A drop shadow starts with another kind of filter than the common one.
class DropShadowFilterObject : public FilterObject<0x26>
{
public:
    DropShadowFilterObject(GASStringContext* a_context, GASObject* a_prototype) :
        FilterObject(a_context, a_prototype)
    {
        settings.unk00 = 2;
    }
};

class GASDropShadowFilterCtorFunction : public GASCFunctionObject
{
public:
    explicit GASDropShadowFilterCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functionddef10)
    {
    }
    ~GASDropShadowFilterCtorFunction() override;
};
