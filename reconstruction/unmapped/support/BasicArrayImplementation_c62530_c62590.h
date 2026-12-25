// Source exposure: mixed (CommonLibSSE-NG declarations through BasicArrayImplementation_c62530.h; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CstringArrayBase: GUESS(low); a name for one instance of the template that RTTI and the 2013 map give
// BasicArrayImplementation_c62530::reserve: SYMBOLS(tesv-2013-map); declared in the included header
#pragma once

#include "BasicArrayImplementation_c62530.h"

// The base of Havok's array of C strings.
using CstringArrayBase = BasicArrayImplementation_c62530<char*, 10>;
static_assert(sizeof(CstringArrayBase) == 0x28, "CstringArrayBase size");
