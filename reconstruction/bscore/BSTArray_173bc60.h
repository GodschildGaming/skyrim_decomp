// Source exposure: mixed (the pinned image listing; community declarations through BSTArray.h).
// Code origin: original; the holder type comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UntypedArray: GUESS(low)
#pragma once

#include "BSTArray.h"

// An array whose element type is unknown. Its elements need no destructor of their own.
using UntypedArray = BSTArray<void*>;
