// Source exposure: mixed (the pinned image listing; community declarations through BSFixedString.h).
// Code origin: original; the array type comes from PairArray_58eb10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringArray: GUESS(low)
#pragma once

#include "BSFixedString.h"
#include "PairArray_58eb10.h"

// Pooled strings.
using StringArray = PairArray<BSFixedString>;
