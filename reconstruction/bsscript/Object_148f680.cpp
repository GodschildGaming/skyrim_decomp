// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x148f680 BSScript::Object::SetPropertiesToInit
// CI hash: 0x148f680 ?SetPropertiesToInit@Object@BSScript@@QEAAXI@Z
// Adapted bodies: through the included headers the destructor of Variable (src/RE/V/Variable.cpp:42) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "Object_148f680.h"

namespace BSScript
{
    // Starts the object over: ends the values it was given, goes to the initial state and notes how many properties are
    // still to come.
    void Object::SetPropertiesToInit(std::uint32_t a_count)
    {
        if (constructed) {
            const std::uint32_t count = type->GetVariableCount();
            for (std::uint32_t index = 0; index < count; ++index) {
                variables[index].~Variable();
            }
            constructed = false;
            initialized = false;
        }
        SetInitialState();
        remainingPropsToInit = a_count;
    }
}
