// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in SPELL_a32e90.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::SPELL::RemoteCast: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleManagerInterface, Function687400, a_actor, a_out, blameHandle: GUESS(low); declared with an Actor argument as in the merged unit bsscript/Actor_a010d0.h, but with the handle typed as the ActorHandle the cast functor takes, where the merged units use a plain 32-bit value
#pragma once

#include "SPELL_a32e90.h"

class BSPointerHandleManagerInterface
{
public:
    static ActorHandle* Function687400(Actor* a_actor, ActorHandle* a_out);  // compared callee: 0x687400
};
