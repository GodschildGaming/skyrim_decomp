// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; CrashLogger PDB names through GASRefCountCollector.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/thirdparty/scaleform/GASObject_d10ff0 (0xd10ff0), which sets the same fields.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd10ed0 GASObject::GASObject
// CI hash: 0xd10ed0 ??0GASObject@@QEAA@PEAUGASRefCountCollector@@@Z
// 0xd11120 GASObject::GASObject
// CI hash: 0xd11120 ??0GASObject@@QEAA@XZ
// Adapted bodies: the field setup and the release of the old prototype follow reconstruction/thirdparty/scaleform/GASObject_d10ff0.cpp (0xd10ff0).
#include "GASObject_d10ed0.h"

// Makes an empty object that belongs to a_collector, then clears its prototype.
GASObject::GASObject(GASRefCountCollector* a_collector)
    : GRefCountBaseGC(a_collector), unk38(nullptr), unk58(nullptr), unk60(false), unk61(false)
{
    __proto__ = nullptr;
}

// Makes an empty object without a collector, then clears its prototype.
GASObject::GASObject() : unk38(nullptr), unk58(nullptr), unk60(false), unk61(false)
{
    __proto__ = nullptr;
}
