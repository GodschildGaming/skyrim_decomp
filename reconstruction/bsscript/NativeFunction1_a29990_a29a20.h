// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0xa29990 (bsscript/NativeFunction1_a29990), whose header it includes; that unit follows unmapped/support/FreeFunction_a135b0.h, this author's own unit for 0xa135b0, not merged yet (open pull request 3683).
// Adapted bodies: the compared body, from its twin 0xa29990 (reconstruction/bsscript/NativeFunction1_a29990.h); TypeInfo_a29990::operator= in the included header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction1_a29990: STANDIN GUESS(low); labelled in the included header
#pragma once

#include "bsscript/NativeFunction1_a29990.h"

// Instantiated in the matching .cpp.
extern template class NativeFunction1_a29990<BSScript::StaticFunctionTag, void, std::uint32_t>;
