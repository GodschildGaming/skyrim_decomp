// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original; the factory classes come from BSTempEffect_4a9d30.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectFactory: GUESS(low)
#pragma once

#include "BSTempEffect_4a9d30.h"

// The factory that creates plain effects of one type.
template <TEMP_EFFECT_TYPE TYPE>
using BSTempEffectFactory = ConcreteTempEffectFactory<BSTempEffect, TYPE>;
