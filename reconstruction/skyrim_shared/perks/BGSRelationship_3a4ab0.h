// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship::kSecret: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there as the highest bit of the byte at 0x3B
// BGSRelationship_3a4ab0, BGSRelationship_3a4ab0::Function3a4ab0: GUESS(low); the owner is a guess from the offset and from the neighbouring functions of BGSRelationship
#pragma once

#include <cstdint>

#include "BGSRelationship_3a4a80.h"

// The merged BGSRelationship of 0x3a4a80 with one more function.
class BGSRelationship_3a4ab0 : public BGSRelationship
{
public:
    static constexpr std::uint32_t kSecret = 1u << 31;

    bool Function3a4ab0() const;  // compared: 0x3a4ab0
};
