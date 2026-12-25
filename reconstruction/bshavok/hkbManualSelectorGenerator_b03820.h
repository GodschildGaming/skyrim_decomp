// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkbNode_ae7260.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbManualSelectorGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// UpdateSync, unk10, generators, selectedGeneratorIndex, currentGeneratorIndex: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbManualSelectorGenerator (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ae7260.h"

class hkbManualSelectorGenerator : public hkReferencedObject
{
public:
    virtual void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const;

    std::uint8_t      unk10[0x38];             // 10
    hkArray<hkbNode*> generators;              // 48
    std::int8_t       selectedGeneratorIndex;  // 58
    std::int8_t       currentGeneratorIndex;   // 59
};
