// Source exposure: mixed (the executable's run-time type information; community declarations through merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class view comes from this author's unit for 0x1eaaf0 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the body of InitializeDataComponent follows this author's unit for 0x1eaaf0, which the constructor contains
// TESModel_1ea8e0: EXE_RTTI; the class whose table this constructor stores, with this unit's address as suffix
// Reset: GUESS(low)
#pragma once

#include "TESModel_1eaaf0.h"

// The class of TESModel_1eaaf0 with its constructor and the reset it contains.
class TESModel_1ea8e0 : public ModelBase_1eaaf0
{
public:
    TESModel_1ea8e0();  // compared: 0x1ea8e0
    ~TESModel_1ea8e0() override;
    void InitializeDataComponent() override;  // callee at 0x1eaaf0
    void ClearDataComponent() override;       // callee at 0x1eabc0

    // The same steps as InitializeDataComponent.
    void Reset()
    {
        AutoMemContext context(0x65);
        model = ModelPath_1eaaf0::Empty();
        textures = nullptr;
        addons = nullptr;
        counts = ModelCounts_1eaaf0();
    }

    ModelPath_1eaaf0   model;     // 08
    void*              textures;  // 10
    void*              addons;    // 18
    ModelCounts_1eaaf0 counts;    // 20
};
static_assert(sizeof(TESModel_1ea8e0) == 0x28, "TESModel size");
