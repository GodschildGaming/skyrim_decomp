// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraMissingLinkedRefIDs: EXE_RTTI
// ExtraMissingLinkedRefIDs::Entry, keyword, linkedRefID, ExtraMissingLinkedRefIDs::Array, Data, entryPtr, entry, _data, _size, entries, BGSKeyword, kMissingLinkedRefIDs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1670e0, ExtraMissingLinkedRefIDs::ExtraMissingLinkedRefIDs, Array::Array, a_size: GUESS(low)
// ExtraDataList_1670e0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kMissingLinkedRefIDs = static_cast<ExtraDataType>(0x30);

class BGSKeyword;

// The linked references of a reference that are still missing.
class ExtraMissingLinkedRefIDs : public BSExtraData
{
public:
    // The linked references that could not be found, kept in place or on the heap.
    struct Entry
    {
        BGSKeyword*   keyword;      // 00
        std::uint32_t linkedRefID;  // 08
    };

    struct Array
    {
        // guess: one entry is kept in place, more are on the heap.
        explicit Array(std::uint32_t a_size) : _size(a_size)
        {
            _data.entryPtr = a_size > 1 ? new Entry[a_size] : nullptr;
        }

        union Data
        {
            Entry* entryPtr;
            Entry  entry[1];
        };

        Data          _data;  // 00
        std::uint32_t _size;  // 10
    };

    ExtraMissingLinkedRefIDs() : entries(0) {}
    ~ExtraMissingLinkedRefIDs() override;

    Array entries;  // 10
};
static_assert(sizeof(ExtraMissingLinkedRefIDs) == 0x28, "ExtraMissingLinkedRefIDs size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_1670e0 : public ExtraDataList
{
public:
    ExtraMissingLinkedRefIDs* Function1670e0();  // compared: 0x1670e0
};
