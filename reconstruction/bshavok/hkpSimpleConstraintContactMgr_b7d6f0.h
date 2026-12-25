// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// type, sizeOfAllAtoms, numContactPoints, unk06, maxNumContactPoints, ReserveContactPoints, unk10, reservedContactPoints, unk22, atom: GUESS(low); offsets and sizes are from the listing
// ContactAtom: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSimpleConstraintContactMgr (hkpDynamicsContactMgr, hkpContactMgr)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ContactAtom
{
    std::uint16_t type;                 // 00
    std::uint16_t sizeOfAllAtoms;       // 02
    std::uint16_t numContactPoints;     // 04
    std::uint16_t unk06[3];             // 06
    std::uint16_t maxNumContactPoints;  // 0C
};

class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    // Zero when there is room.
    virtual std::int32_t ReserveContactPoints(std::int32_t a_numPoints);

    std::uint8_t  unk10[0x10];            // 10
    std::uint16_t reservedContactPoints;  // 20
    std::uint8_t  unk22[0x46];            // 22
    ContactAtom*  atom;                   // 68
};
