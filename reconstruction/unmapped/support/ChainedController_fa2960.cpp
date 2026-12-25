// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ChainedController_fa2960::SetTarget.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa2960 ChainedController_fa2960::SetTarget
// CI hash: 0xfa2960 ?SetTarget@ChainedController_fa2960@@QEAAXPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_7_o2.cpp:512
// Adapted bodies: ChainedController_fa2960::SetTarget.
// CrashLogger lists 0xfa2960 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "ChainedController_fa2960.h"

// The controller joins the chain once; the one that followed it is handed to the object.
void ChainedController_fa2960::SetTarget(void* a_target)
{
    BaseController_fa2960::SetTarget(a_target);
    if (target) {
        ChainedController_fa2960* last = target->controllers;
        while (last->next) {
            last = last->next;
        }
        if (last != this) {
            last->next = this;
            target->SetChild(next);
            next = nullptr;
        }
    }
}
