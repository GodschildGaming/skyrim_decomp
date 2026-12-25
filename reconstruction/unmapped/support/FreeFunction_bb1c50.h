// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names through gamebryo/nianimation/BSIRagdollContactListenerModifierSingleton.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Functionbb1c50, Handlerbb1c50, Handlerbb1c50::Slot01, g_handler3267370, HandlerPointerbb1c50, handler, Modifierbb1c50, a_world, a_modifier, a_add: GUESS(low) STANDIN
// Modifierbb1c50::sub_140AD3F10, Modifierbb1c50::sub_140AD40D0: CRASHLOGGER_PDB(59818@2026.10.24); members of BSRagdollContactListenerModifier there
// BSIRagdollContactListenerModifierSingleton: from gamebryo/nianimation/BSIRagdollContactListenerModifierSingleton.h, labelled there
#pragma once

#include "gamebryo/nianimation/BSIRagdollContactListenerModifierSingleton.h"

// The merged BSRagdollContactListenerModifier (bshavok/BSRagdollContactListenerModifier_bb1f50.h) does not declare the two callees.
class Modifierbb1c50
{
public:
    void sub_140AD3F10(void* a_world);  // callee at 0xbb2500, declared only
    void sub_140AD40D0(void* a_world);  // callee at 0xbb26c0, declared only
};

// The interface with its one function besides the destructor, which the merged header leaves out.
class Handlerbb1c50 : public BSIRagdollContactListenerModifierSingleton
{
public:
    virtual void Slot01(void* a_world, Modifierbb1c50* a_modifier, bool a_add);  // 01
};

// guess: a holder class around the pointer to the game's implementation.
struct HandlerPointerbb1c50
{
    Handlerbb1c50* operator->() const { return handler; }
    explicit operator bool() const { return handler != nullptr; }

    Handlerbb1c50* handler;  // 00
};

// The holder at 0x3267370; it is empty when the game has set no implementation.
extern HandlerPointerbb1c50 g_handler3267370;

// Adds or removes the modifier (guess: as a listener), through the game's implementation when there is one.
void Functionbb1c50(void* a_world, Modifierbb1c50* a_modifier, bool a_add);  // compared: 0xbb1c50
