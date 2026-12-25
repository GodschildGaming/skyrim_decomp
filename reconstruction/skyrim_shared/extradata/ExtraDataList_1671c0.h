// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraMissingRefIDs: EXE_RTTI
// ActivateParentID, refID, activateDelay, IDs, numIDs, unk20, kMissingRefIDs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1671c0, ExtraMissingRefIDs::ExtraMissingRefIDs, IDStorage, IDStorage::IDStorage, storage, unk0C, a_count: GUESS(low)
// ExtraDataList_1671c0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kMissingRefIDs = static_cast<ExtraDataType>(0xB3);

struct ActivateParentID
{
    std::uint32_t refID;          // 00
    float         activateDelay;  // 04
};

// The activate parents of a reference that are still missing.
class ExtraMissingRefIDs : public BSExtraData
{
public:
    // guess: the parents; one is kept in place of the pointer, more are on the heap.
    struct IDStorage
    {
        explicit IDStorage(std::uint32_t a_count) : numIDs(a_count)
        {
            IDs = a_count > 1 ? new ActivateParentID[a_count] : nullptr;
        }

        ActivateParentID* IDs;     // 00
        std::uint32_t     numIDs;  // 08
        std::uint32_t     unk0C;   // 0C
    };

    ExtraMissingRefIDs() : storage(0), unk20(0) {}
    ~ExtraMissingRefIDs() override;

    IDStorage     storage;  // 10
    std::uint64_t unk20;    // 20
};
static_assert(sizeof(ExtraMissingRefIDs) == 0x28, "ExtraMissingRefIDs size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_1671c0 : public ExtraDataList
{
public:
    ExtraMissingRefIDs* Function1671c0();  // compared: 0x1671c0
};
