// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation, whose function loops over the listeners in the same way.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:136
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xba0a00 AhkpCharacterProxy_ba0a00::NotifyObjectInteraction (CrashLogger: ahkpCharacterProxy::sub_140AC2410)
// CI hash: 0xba0a00 ?NotifyObjectInteraction@AhkpCharacterProxy_ba0a00@@QEAAXAEBUhkpCharacterObjectInteractionEvent@@AEAUhkpCharacterObjectInteractionResult@@@Z
// 0xba0a70 AhkpCharacterProxy_ba0a00::NotifyCharacterInteraction
// CI hash: 0xba0a70 ?NotifyCharacterInteraction@AhkpCharacterProxy_ba0a00@@QEAAXPEAV1@AEBUhkContactPoint@@@Z
// Adapted bodies: both functions, from the loop of momusdigital/f3_decomp@f5bac1b5 (CC0-1.0).
#include "AhkpCharacterProxy_ba0a00.h"

// Tells the listeners, last one first, that the character pushes against an object.
void AhkpCharacterProxy_ba0a00::NotifyObjectInteraction(const hkpCharacterObjectInteractionEvent& a_input, hkpCharacterObjectInteractionResult& a_output)
{
    for (int i = listeners._size - 1; i >= 0; i--) {
        listeners._data[i]->ObjectInteractionCallback(this, a_input, a_output);
    }
}

// Tells the listeners, last one first, that the character touches another character.
void AhkpCharacterProxy_ba0a00::NotifyCharacterInteraction(AhkpCharacterProxy_ba0a00* a_otherProxy, const hkContactPoint& a_contact)
{
    for (int i = listeners._size - 1; i >= 0; i--) {
        listeners._data[i]->CharacterInteractionCallback(this, a_otherProxy, a_contact);
    }
}
