// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x442db0 ActorValueFormFactory::CreateImpl
// Adapted bodies: none
#include "ActorValueFormFactory_442db0.h"

// Creates an actor value form on the engine heap, without an index or an enum name.
TESForm* ActorValueFormFactory::CreateImpl()
{
    ActorValueInfo* info = new ActorValueInfo(ActorValueInfo::kNoIndex, nullptr);
    return info;
}
