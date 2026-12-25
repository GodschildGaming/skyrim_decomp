// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation, whose function loops over the listeners in the same way.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:136
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AhkpCharacterProxy_ba0a00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ahkpCharacterProxy, whose merged declarations (Globals_ba0930.h, Globals_ba08d0.h) end the listener table at another slot
// hkpCharacterProxyListener_ba0a00: STANDIN EXE_RTTI; hkpCharacterProxyListener, whose merged declarations do not reach the last two slots
// hkpCharacterProxy, hkpContactPoint, hkpCharacterObjectInteractionEvent, hkpCharacterObjectInteractionResult, listeners: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterInteractionCallback, ObjectInteractionCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NotifyObjectInteraction, NotifyCharacterInteraction, Unk_00, Unk_01, Unk_02, Unk_03, unk000, a_proxy, a_otherProxy, a_contact, a_input, a_output: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class AhkpCharacterProxy_ba0a00;
struct hkContactPoint;
struct hkpCharacterObjectInteractionEvent;
struct hkpCharacterObjectInteractionResult;

// Is told what happens to a character proxy.
class hkpCharacterProxyListener_ba0a00
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    // guess: the parameter types; the compared functions only pass the arguments on.
    virtual void CharacterInteractionCallback(AhkpCharacterProxy_ba0a00* a_proxy, AhkpCharacterProxy_ba0a00* a_otherProxy, const hkContactPoint& a_contact);  // 04
    virtual void ObjectInteractionCallback(AhkpCharacterProxy_ba0a00* a_proxy, const hkpCharacterObjectInteractionEvent& a_input, hkpCharacterObjectInteractionResult& a_output);  // 05
};

// Moves a character through the world without a body; only its listeners are declared.
class AhkpCharacterProxy_ba0a00
{
public:
    void NotifyObjectInteraction(const hkpCharacterObjectInteractionEvent& a_input, hkpCharacterObjectInteractionResult& a_output);  // compared: 0xba0a00
    void NotifyCharacterInteraction(AhkpCharacterProxy_ba0a00* a_otherProxy, const hkContactPoint& a_contact);  // compared: 0xba0a70

    std::uint64_t                              unk000[25];  // 000
    hkArray<hkpCharacterProxyListener_ba0a00*> listeners;   // 0C8
};
static_assert(offsetof(AhkpCharacterProxy_ba0a00, listeners) == 0xC8, "ahkpCharacterProxy listeners offset");
