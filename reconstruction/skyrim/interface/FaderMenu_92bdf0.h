// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the menu class and the movie loader come from the included shared headers
// SPDX-License-Identifier: CC0-1.0
// g_faderMovieName, kFaderMenuFlags, kExactFit: GUESS(low); address and values read from the image
#pragma once

#include <cstdint>

#include "bsscaleform/BSScaleformMovieLoadTask_117f5b0.h"
#include "skyrim/interface/FaderMenu_92c4f0.h"

// The Scaleform movie the fade menu shows.
extern const char g_faderMovieName[];

// Scale mode the loader receives. The name is a guess: the mode that fills the whole screen.
constexpr std::uint32_t kExactFit = 2;

// Flags every fade menu starts with; the single bits are not identified.
constexpr std::uint32_t kFaderMenuFlags = 0x8802;
