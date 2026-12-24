// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0xa25460 (unmapped/support/Obja25460); fields, callees and constants from this function's own listing.
// Function63bf00, Function63d300, a_owner, a_value: GUESS(low); the roles of the function, its callee and the value are not identified
// Owner63bfd0, Owner63bfd0::singleton: GUESS(low) STANDIN; declared in the merged gamebryo/nianimation/Owner63bfd0.h
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/Owner63bfd0.h"

void Function63d300(Owner63bfd0* a_owner, std::int32_t a_value);  // callee at 0x63d300, declared only

void Function63bf00();
