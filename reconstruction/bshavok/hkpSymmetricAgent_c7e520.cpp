// Source exposure: mixed (the executable's run-time type information; community declarations through the included hkReferencedObjectInlineView.h; the pinned image listing).
// Code origin: written from the pinned image listing; createAgent, the agent templates and operator new follow the merged hkpSymmetricAgent_c7bb30.h and hkpSymmetricAgentLinearCast_c7bc10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: the merged creators of this family are built with this compiler and without exceptions.
// 0xc7e520 createAgent<hkpSymmetricAgent<hkpBvTreeAgent>>
// CI hash: 0xc7e520 ??$createAgent@V?$hkpSymmetricAgent@VhkpBvTreeAgent@@@@@@YAPEAVhkpCollisionAgent@@AEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: createAgent, operator new and the agent constructors follow hkpSymmetricAgent_c7bb30.h and hkpSymmetricAgentLinearCast_c7bc10.h.
#include "hkpSymmetricAgent_c7e520.h"

// The creator of the bounding-volume tree agent with the bodies swapped.
template hkpCollisionAgent* createAgent<hkpSymmetricAgent<hkpBvTreeAgent>>(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);
