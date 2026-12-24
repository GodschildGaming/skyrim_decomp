// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x328e80 (skyrim_shared/audio/BGSReverbParameters); fields, callees and constants from this function's own listing.
// Functioncd4880, a_percent, kPercentToFractioncd4880: GUESS(low); guess: a stored percentage, because the next function (merged Objcd48a0) multiplies by one hundred
// No declaration of the twin that comes from CommonLibSSE-NG is used here.
#pragma once

#include <cstdint>

float Functioncd4880(const std::uint16_t& a_percent);
