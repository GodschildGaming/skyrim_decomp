// Source exposure: mixed (binary-analysis of the pinned image listing; through the included header, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched twin 0x28e3b0.
// SPDX-License-Identifier: CC0-1.0
// Owner_78eca0, Owner_78eca0::DeletePayload, Owner_78eca0::payload, Payload78eca0, Payload78eca0::unk000: GUESS(low) STANDIN; only the size of the deleted object is known
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct Payload78eca0
{
    std::uint8_t unk000[0x128];  // 000
};
static_assert(sizeof(Payload78eca0) == 0x128, "the size the delete hands over");

class Owner_78eca0
{
public:
    void DeletePayload();  // compared: 0x78eca0

    Payload78eca0* payload;  // 00
};
