// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASGlowFilterCtorFunction, Functionde0cc0, g_functions1a3a228: GUESS(medium) STANDIN; the filter class is the one whose global name the image uses here
#pragma once

#include "FilterClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xde0cc0).
void Functionde0cc0();

// The functions of the prototype object.
extern const NameFunction g_functions1a3a228[];

class GASGlowFilterCtorFunction : public GASCFunctionObject
{
public:
    explicit GASGlowFilterCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functionde0cc0)
    {
    }
    ~GASGlowFilterCtorFunction() override;
};
