// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: adapted from its twin 0xaa6e50 (unmapped/support/FreeFunction_aa6e50, same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExchangeArrays, a_first, a_second: GUESS(low)
// ExchangeElementcbf500: GUESS(low) STANDIN; the element type is not identified
#pragma once

#include "FreeFunction_aa6e50.h"

struct ExchangeElementcbf500;

extern template void ExchangeArrays(hkArray<ExchangeElementcbf500>& a_first, hkArray<ExchangeElementcbf500>& a_second);  // compared: 0xcbf500
