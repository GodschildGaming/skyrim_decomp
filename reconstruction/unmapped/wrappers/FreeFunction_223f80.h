// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Table223f80, Lookup223f80, Function223f80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Table223f80;

bool Lookup223f80(Table223f80* a_table, std::uint32_t a_key, std::int32_t* a_result, bool a_flag);
std::int32_t Function223f80(Table223f80* a_table, std::uint32_t a_key, bool a_flag);
