// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPairCollisionFilter_b709c0: STANDIN EXE_RTTI; hkpPairCollisionFilter, whose merged declaration (hkpPairCollisionFilter_b70a50.h) has no constructor and another base class than the merged hkpCollisionFilter constructor
// AddReference: CRASHLOGGER_PDB(59818@2026.10.24)
// PairTable, entries, count, hashMask, pairs, otherFilter, kTypePair, a_otherFilter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionFilter.h"

// Filters by pairs of bodies and leaves everything else to another filter.
class hkpPairCollisionFilter_b709c0 : public hkpCollisionFilter
{
public:
    // guess: the table of pairs starts with no storage, no entries and an all-ones mask.
    struct PairTable
    {
        void*        entries = nullptr;  // 00
        std::int32_t count = 0;          // 08
        std::int32_t hashMask = -1;      // 0C
    };

    static constexpr std::uint32_t kTypePair = 5;

    explicit hkpPairCollisionFilter_b709c0(hkpPairCollisionFilter_b709c0* a_otherFilter);  // compared: 0xb709c0
    ~hkpPairCollisionFilter_b709c0() override;

    // A member of hkReferencedObject, which the inline view does not declare.
    void AddReference();  // callee at 0xaa26b0, declared only

    PairTable                      pairs;        // 48
    hkpPairCollisionFilter_b709c0* otherFilter;  // 58; guess: any collision filter, typed as this class for AddReference
};
static_assert(offsetof(hkpPairCollisionFilter_b709c0, pairs) == 0x48, "pairs offset");
static_assert(sizeof(hkpPairCollisionFilter_b709c0) == 0x60, "the size of the merged class");
