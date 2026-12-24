// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gLogChannel_20d501c, gLogChannel_20d5020, gLogChannel_20d5024, gLogChannel_20d5040, gLogChannel_20d5044, gLogChannel_3351354: GUESS(low) STANDIN; other units use these globals as log channels
// Function1258680, Function128e710, Function128e750, Function128e760, Function12d50e0, Function12d7c50, Function12d7c60, Function12f7a40, Function12f7a50, Function12f8100, Function12f8110, Function12f8120, Function131a2a0, Function131a520, Function131a530: GUESS(low); named after their addresses
// a_value: GUESS(low)
#pragma once

#include <cstdint>
#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"

// The log channels.
extern "C" unsigned int gLogChannel_20d501c;
extern "C" unsigned int gLogChannel_20d5020;
extern "C" unsigned int gLogChannel_20d5024;
extern "C" unsigned int gLogChannel_20d5040;
extern "C" unsigned int gLogChannel_20d5044;
extern "C" unsigned int gLogChannel_3351354;

std::uint32_t Function1258680();
bool Function128e710(std::int32_t a_value);
std::uint32_t Function128e750();
bool Function128e760(std::int32_t a_value);
bool Function12d50e0(std::int32_t a_value);
std::uint32_t Function12d7c50();
bool Function12d7c60(std::int32_t a_value);
bool Function12f7a40(std::int32_t a_value);
bool Function12f7a50(std::int32_t a_value);
std::uint32_t Function12f8100();
bool Function12f8110(std::int32_t a_value);
bool Function12f8120(std::int32_t a_value);
bool Function131a2a0(std::int32_t a_value);
std::uint32_t Function131a520();
bool Function131a530(std::int32_t a_value);
