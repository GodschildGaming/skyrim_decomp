// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkReferencedObject.h, community declarations).
// Code origin: original declarations; the class chain is that of the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpNullAgent: EXE_RTTI
// hkpCollisionAgent: EXE_RTTI STANDIN; partial view, it has more virtual functions
// contactMgr, hkpContactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header, labelled there
#pragma once

#include <cstddef>

#include "hkReferencedObject.h"

class hkpContactMgr;

// The merged hkpBoxBoxAgent_c7a280.h has this class without its base and with a longer tail.
class hkpCollisionAgent : public hkReferencedObject
{
public:
    hkpContactMgr* contactMgr;  // 10
};
static_assert(offsetof(hkpCollisionAgent, contactMgr) == 0x10, "hkpCollisionAgent::contactMgr offset");

// The null agent of the collision dispatcher.
class hkpNullAgent : public hkpCollisionAgent
{
public:
    hkpNullAgent();  // callee at 0xb3cb70, merged as Objb3cb70
};
static_assert(sizeof(hkpNullAgent) == 0x18, "hkpNullAgent size");
