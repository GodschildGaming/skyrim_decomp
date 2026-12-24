// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventsFromRangeModifier: EXE_RTTI
// unk50, unk58, unk60: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbEventsFromRangeModifier : public hkbModifier
{
public:
    hkbEventsFromRangeModifier(const hkbEventsFromRangeModifier& a_rhs);
    ~hkbEventsFromRangeModifier() override;

    void*                        unk50;  // 50
    hkRefPtr<hkReferencedObject> unk58;  // 58
    hkArray<void*>               unk60;  // 60
};
