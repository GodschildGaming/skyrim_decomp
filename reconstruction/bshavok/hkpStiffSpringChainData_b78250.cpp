// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb78250 hkpStiffSpringChainData::GetConstraintInfo
// CI hash: 0xb78250 ?GetConstraintInfo@hkpStiffSpringChainData@@UEBAXAEAUConstraintInfo@@@Z
// Adapted bodies: none.
#include "hkpStiffSpringChainData_b78250.h"

// The room the solver needs grows with the number of links.
void hkpStiffSpringChainData::GetConstraintInfo(ConstraintInfo& a_infoOut) const
{
    a_infoOut.sizeOfSchemas = 0x20;
    a_infoOut.atoms = atoms;
    a_infoOut.numSolverElemTemps = 0;
    a_infoOut.maxSizeOfSchema = 0;
    a_infoOut.numSolverResults = 0;
    a_infoOut.sizeOfAllAtoms = sizeof(atoms);
    const std::int32_t numLinks = infos._size;
    a_infoOut.sizeOfSchemas += ((numLinks * 0x50 + 0x24 + 0xF) & ~0xF);
    a_infoOut.numSolverResults += numLinks;
    a_infoOut.numSolverElemTemps += numLinks;
}
