// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASStageCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStageCtorFunction::movieRoot, StagePrototype, g_functions1a32c10: GUESS(low) STANDIN
#pragma once

#include "ScriptClassSetup.h"

// The functions of the prototype object.
extern const NameFunction g_functions1a32c10[];

class GASStageCtorFunction : public GASCFunctionObject
{
public:
    GASStageCtorFunction(GASStringContext* a_context, GFxMovieRoot* a_movieRoot);  // callee at 0xdaff60
    ~GASStageCtorFunction() override;

    GFxMovieRoot* movieRoot;  // 70
};

// The constructor of Stage also keeps the movie that it belongs to.
template <>
inline CollectedBase* MakeConstructor<GASStageCtorFunction>(GASGlobalContext* a_globalContext, GASStringContext* a_context)
{
    return new (a_globalContext->heap) GASStageCtorFunction(a_context, a_globalContext->movieRoot);
}

using StagePrototype = BuiltinPrototype<BuiltinObject<0x12>, g_functions1a32c10>;
