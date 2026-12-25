// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpStiffSpringChainData: EXE_RTTI STANDIN; only what these functions need is declared
// maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps, atoms, sizeOfAllAtoms, GetConstraintInfo, userData, infos: GUESS(low); offsets and sizes are from the listing
// ConstraintInfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpStiffSpringChainData (hkpConstraintChainData, hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
    const void*  atoms;               // 10
    std::int32_t sizeOfAllAtoms;      // 18
};

class hkpStiffSpringChainData : public hkReferencedObject
{
public:
    virtual void GetConstraintInfo(ConstraintInfo& a_infoOut) const;

    std::uint64_t  userData;     // 10
    std::uint8_t   atoms[0x18];  // 18
    hkArray<void*> infos;        // 30
};
