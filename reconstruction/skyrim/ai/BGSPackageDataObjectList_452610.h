// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing; the base classes are those of the merged header BGSNamedPackageData_44ede0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList: EXE_RTTI
// BGSPackageDataObjectList_452610, unk18, items, unk38: GUESS(low); the names of the merged units of this class
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSNamedPackageData_44ede0.h"
#include "unmapped/support/WarpDestinationArray453100_453100.h"

// The merged BGSPackageDataObjectList headers declare neither the bases nor a destructor.
class BGSPackageDataObjectList_452610 : public BGSNamedPackageData<IAITarget>
{
public:
    BGSPackageDataObjectList_452610();  // emission helper, not compared
    ~BGSPackageDataObjectList_452610() override;  // compared: 0x4531c0 and, as the deleting destructor, 0x452610

    std::uint64_t              unk18;  // 18
    WarpDestinationArray453100 items;  // 20
    std::uint64_t              unk38;  // 38
};
static_assert(offsetof(BGSPackageDataObjectList_452610, items) == 0x20, "items offset");
static_assert(sizeof(BGSPackageDataObjectList_452610) == 0x40, "the size the deleting destructor frees");
