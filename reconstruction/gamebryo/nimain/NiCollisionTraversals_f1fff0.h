// Source exposure: mixed (the pinned image listing and RTTI; through bssystem/BSSystemFileStorage_ec3260.h, CommonLibSSE-NG and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionTraversals_f1fff0: STANDIN EXE_RTTI; the suffix is ours
// NiCollisionTraversals_f1fff0::IFindIntersections: EXE_RTTI
#pragma once

#include "../../bssystem/BSSystemFileStorage_ec3260.h"
#include "NiCollisionTraversals_f22980.h"

// The merged NiCollisionTraversals lacks only this nested interface.
class NiCollisionTraversals_f1fff0 : public NiCollisionTraversals
{
public:
    // Its reference count sits behind the table pointer.
    class IFindIntersections : public BSIntrusiveRefCounted
    {
    public:
        IFindIntersections();           // compared: 0xf1fff0
        virtual ~IFindIntersections();  // 00
    };
    static_assert(sizeof(IFindIntersections) == 0x10, "IFindIntersections size");
};
