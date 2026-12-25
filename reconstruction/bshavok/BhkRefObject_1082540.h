// Source exposure: mixed (the pinned image listing and its run-time type information; through BhkRefObject_1082690.h, community declarations).
// Code origin: original, from the pinned image listing; the same statements as the matched 0x1082690 (bshavok/BhkRefObject_1082690).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkRefObject_1082540: STANDIN EXE_RTTI; bhkRefObject, whose merged declaration (BhkRefObject_1082690.h) already has its destructor defined in another file, where the deleting destructor is compared
// referencedObject, kHavokContext, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BhkRefObject_1082690.h"

// Wraps one of Havok's counted objects.
class BhkRefObject_1082540 : public NiObject
{
public:
    // guess: the memory context of the engine's Havok wrappers.
    static constexpr std::uint32_t kHavokContext = 0x2F;

    virtual ~BhkRefObject_1082540();  // compared: 0x1082540

    Sharedaa2770* referencedObject;  // 10
};
static_assert(offsetof(BhkRefObject_1082540, referencedObject) == 0x10, "referencedObject offset");
static_assert(sizeof(BhkRefObject_1082540) == sizeof(BhkRefObject), "the size of the merged class");
