// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x222cc0 (unmapped/wrappers/FreeFunction_222cc0.h), which clears the same two fields.
// SPDX-License-Identifier: CC0-1.0
// Function222cd0, a_host, a_lo, a_hi: GUESS(low) STANDIN; guess: the same type as in the function just before it, 0x222cc0
#pragma once

#include "../wrappers/FreeFunction_222cc0.h"

#include <cstdint>

Host222cc0* Function222cd0(Host222cc0* a_host, std::uint16_t a_lo, std::uint16_t a_hi);  // compared: 0x222cd0
