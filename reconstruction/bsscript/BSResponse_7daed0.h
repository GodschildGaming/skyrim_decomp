// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h): the same table template with another value and visitor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResponse, DoNothingUnhandledPolicy, BSFixedStringCI: EXE_RTTI; the counted base comes from the same type information
// ResponsePtr7daed0, VisitEntry_7db340, a_key, a_value: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there; the type information of the dictionary says BSFixedStringCI
// Adapted bodies: the compared body, from its twin 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h)
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bsscript/BSTScatterTable_7c8140.h"

class BSFixedStringCI;

template <class>
class DoNothingUnhandledPolicy;

template <class, class, class, template <class> class>
class BSResponse;

template <>
class DoNothingUnhandledPolicy<BSFixedStringCI>
{
public:
    virtual ~DoNothingUnhandledPolicy();  // 00
};

// Partial view; the merged BSResponse in skyrim/ai/BSResponse_7c8250.h leaves the counted base out.
template <>
class BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy> :
    public DoNothingUnhandledPolicy<BSFixedStringCI>,
    public BSIntrusiveRefCounted
{
public:
    ~BSResponse() override;  // 00
};

using ResponsePtr7daed0 = BSTSmartPointer<BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy>>;

// Called for every entry before it is destroyed; the function at this address is empty.
// noexcept: the compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void VisitEntry_7db340(const BSFixedString& a_key, const ResponsePtr7daed0& a_value) noexcept;  // callee at 0x7db340, declared only

static_assert(sizeof(BSTScatterTable_7c8140<BSFixedString, ResponsePtr7daed0>::Entry) == 0x18, "entry stride");
