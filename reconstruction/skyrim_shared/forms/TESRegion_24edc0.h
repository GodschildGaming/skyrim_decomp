// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegion: EXE_RTTI; the template argument in the type descriptor of the factory class whose table holds the function
// ConcreteFormFactory: EXE_RTTI
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegion_24edc0: STANDIN EXE_RTTI; a view of TESRegion on the merged base and members
// dataList, pointLists, worldSpace, currentWeather, emittanceColor: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size: GUESS(low)
#pragma once

#include "../../unmapped/support/TESRegion_24ef80.h"
#include "ConcreteFormFactory.h"

#include <cstddef>

// The merged TESRegion declares its constructor for the unit that compares it and has no
// allocation function. This view has the same layout, both of these, and the constructor body in place.
class TESRegion_24edc0 : public RegionFormBase
{
public:
    // Gives the region its data list and its first point list, and sets the form type.
    TESRegion_24edc0()
    {
        dataList = new RegionDataList(true);
        pointLists = new RegionPointListNode();
        formType = 0x3A;
        worldSpace = nullptr;
        currentWeather = nullptr;
    }
    ~TESRegion_24edc0() override;

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return RegionPoolAlloc(a_size);
    }

    RegionDataList* dataList;         // 20
    RegionPointListNode* pointLists;  // 28
    void* worldSpace;                 // 30
    void* currentWeather;             // 38
    RegionColor emittanceColor;       // 40
};
static_assert(sizeof(TESRegion_24edc0) == 0x50, "the allocation size the factory requests");
