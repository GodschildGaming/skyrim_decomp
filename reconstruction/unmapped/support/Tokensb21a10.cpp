// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb21a10 Tokensb21a10::IsFunctionb21a10
// CI hash: 0xb21a10 ?IsFunctionb21a10@Tokensb21a10@@QEBA_NH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Tokensb21a10.h"

// Reports whether the token names a function. The kinds are known by number only.
bool Tokensb21a10::IsFunctionb21a10(std::int32_t a_token) const
{
    // the last kinds are listed one by one: a range gives other code
    return a_token == 1 || (a_token >= 5 && a_token <= 13) || (a_token >= 26 && a_token <= 31) ||
           a_token == 33 || a_token == 34 || a_token == 35 || a_token == 36 || a_token == 37 || a_token == 38 ||
           a_token == 39 || a_token == 40 || a_token == 41 || a_token == 42 || a_token == 43;
}
