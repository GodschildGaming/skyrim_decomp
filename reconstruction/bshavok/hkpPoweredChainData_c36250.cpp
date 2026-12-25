// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc36250 hkpPoweredChainData::GetConstraintInfo
// CI hash: 0xc36250 ?GetConstraintInfo@hkpPoweredChainData@@UEBAXAEAUConstraintInfo@@@Z
// Adapted bodies: none.
#include "hkpPoweredChainData_c36250.h"

// The room the solver needs grows with the number of links.
void hkpPoweredChainData::GetConstraintInfo(ConstraintInfo& a_infoOut) const
{
    a_infoOut.sizeOfSchemas = 0x20;
    a_infoOut.atoms = atoms;
    a_infoOut.numSolverElemTemps = 0;
    a_infoOut.maxSizeOfSchema = 0;
    a_infoOut.numSolverResults = 0;
    a_infoOut.sizeOfAllAtoms = sizeof(atoms);
    const std::int32_t numLinks = infos._size;
    const std::int32_t numResults = numLinks * 6;
    a_infoOut.sizeOfSchemas += ((numLinks * 0x534 + 0x44 + 0xF) & ~0xF);
    a_infoOut.numSolverResults += numResults;
    a_infoOut.numSolverElemTemps += numResults;
}
