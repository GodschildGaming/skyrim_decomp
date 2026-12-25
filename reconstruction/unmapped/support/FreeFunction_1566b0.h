// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; cache declarations from reconstruction/skyrim_shared/extradata/ExtraDataList_156770.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1566b0, owner, type, ExtraLookupCacheGeneration_tls_0x10, gExtraLookupGeneration, entry, generation: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/extradata/ExtraDataList_156770.h"

// The generation the calling thread's remembered entries belong to.
extern __declspec(thread) std::int32_t ExtraLookupCacheGeneration_tls_0x10;

// The process-wide generation that the thread one is compared with.
extern std::int32_t gExtraLookupGeneration;

BSExtraData* Function1566b0(const ExtraDataList* owner, std::int32_t type);  // compared: 0x1566b0
