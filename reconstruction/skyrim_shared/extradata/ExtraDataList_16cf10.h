// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1833f0 (reconstruction/skyrim_shared/extradata/Owner1833f0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kReflectorRefs, ExtraReflectorRefs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function16cf10, GetReflectorRefs, ExtraReflectorRefs::refs: GUESS(low)
// ExtraDataList_16cf10: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bscore/BSTArray.h"

// The kind the list files this record under.
constexpr ExtraDataType kReflectorRefs = static_cast<ExtraDataType>(0x62);

// The references a water surface reflects; the elements are not read here.
class ExtraReflectorRefs : public BSExtraData
{
public:
    ~ExtraReflectorRefs() override;

    BSTArray<void*> refs;  // 10
};
static_assert(sizeof(ExtraReflectorRefs) == 0x28, "ExtraReflectorRefs size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_16cf10 : public ExtraDataList
{
public:
    void Function16cf10();  // compared: 0x16cf10

private:
    // The reflected references, or null without a record.
    BSTArray<void*>* GetReflectorRefs() const
    {
        ExtraReflectorRefs* extra = static_cast<ExtraReflectorRefs*>(GetByType(kReflectorRefs));
        return extra ? &extra->refs : nullptr;
    }
};
