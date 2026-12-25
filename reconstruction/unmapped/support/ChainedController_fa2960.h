// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ChainedController_fa2960::SetTarget, ChainedController_fa2960, BaseController_fa2960, ControllerTarget_fa2960: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// controllers, target, next, unk10, SetTarget, SetChild, a_target, a_child, last: GUESS(low); a controller that puts itself at the end of the chain of its object
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct ControllerTarget_fa2960;

// The plain part of a controller: its count and its own target setter.
class BaseController_fa2960 : public NiRefObject
{
public:
    void SetTarget(void* a_target);  // callee at 0xef8370
};

// A counted controller with a link to the next one.
class ChainedController_fa2960 : public BaseController_fa2960
{
public:
    void SetTarget(void* a_target);

    std::uint64_t                       unk10[5];  // 10
    ControllerTarget_fa2960*            target;    // 38
    NiPointer<ChainedController_fa2960> next;      // 40
};

// Partial view of ControllerTarget_fa2960: the first controller of the object at 0x18.
struct ControllerTarget_fa2960
{
    void SetChild(ChainedController_fa2960* a_child);  // callee at 0xeeb360

    std::uint64_t             unk00[3];     // 00
    ChainedController_fa2960* controllers;  // 18
};
