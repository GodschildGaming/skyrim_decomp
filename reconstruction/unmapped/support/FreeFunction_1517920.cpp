// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; the traversal is adapted from BSVisit::TraverseScenegraphGeometries of CommonLibSSE-NG.
// 0x1517920 TraverseScenegraphGeometries<AlphaThresholdRequest>
// CI hash: 0x1517920 ??$TraverseScenegraphGeometries@UAlphaThresholdRequest@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUAlphaThresholdRequest@@@Z
// Adapted bodies: TraverseScenegraphGeometries follows BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "FreeFunction_1517920.h"

// The walk that sets the alpha test threshold on every shape that has an alpha property and that the request's
// predicate accepts.
template BSVisitControl TraverseScenegraphGeometries<AlphaThresholdRequest>(NiAVObject* a_object, AlphaThresholdRequest& a_visitor);
