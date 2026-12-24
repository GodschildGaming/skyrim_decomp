// Source exposure: mixed (the pinned image listing; through the shared headers, CommonLibSSE-NG declarations and the names they label).
// Code origin: adapted from the merged twin 0xbd7ae0 (unmapped/support/Ownerbd7ae0_bd7ae0), with an element that destroys its own members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapArray14995c0, Element14995c0, name, value, unk18: GUESS(low) STANDIN; the owner of the array is not known
// BSScrapArrayAllocator, BSTArrayBase, Free, data, size: from bscore/BSTArray.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSScript::BoundScript::SimpleValue, SimpleValue::Clear: from bsscript/SimpleValue_14972d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"
#include "../../bsscript/SimpleValue_14972d0.h"

// guess: a named script value.
struct Element14995c0
{
    ~Element14995c0() { value.Clear(); }

    BSFixedString                      name;   // 00
    BSScript::BoundScript::SimpleValue value;  // 08
    std::uint64_t                      unk18;  // 18; the value's last word, which the merged class does not declare
};
static_assert(offsetof(Element14995c0, value) == 0x08, "value offset");
static_assert(sizeof(Element14995c0) == 0x20, "Element14995c0 size");

// guess: a scratch array of such elements, the allocator at 0 and the element count at 18.
class ScrapArray14995c0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray14995c0();  // compared: 0x14995c0
};
static_assert(sizeof(ScrapArray14995c0) == 0x20, "ScrapArray14995c0 size");
