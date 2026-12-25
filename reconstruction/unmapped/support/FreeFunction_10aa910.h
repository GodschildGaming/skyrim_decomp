// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadArray_10aa910, a_stream, a_array: GUESS(low); one template, instantiated for byte and 16-bit elements
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bssystem/BSStream_ee5310.h"

// Replaces a Havok array with the one stored in the stream and returns how many bytes that took.
template <class T>
std::int32_t LoadArray_10aa910(BSStream& a_stream, hkArray<T>& a_array);
