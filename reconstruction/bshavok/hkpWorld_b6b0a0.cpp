// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the array helpers follow hkArrayRemoval (reconstruction/bshavok/hkArrayRemoval.h, pull request 4119, commit a9ff0c2244, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb6b0a0 hkpWorld_b6b0a0::Functionb6b0a0
// 0xb6c6b0 hkpWorld_b6b0a0::Functionb6c6b0
// 0xb6c830 hkpWorld_b6b0a0::Functionb6c830
// 0xb6c9a0 hkpWorld_b6b0a0::Functionb6c9a0
// 0xb6cb10 hkpWorld_b6b0a0::Functionb6cb10
// Adapted bodies: CopyForward and RemoveAtAndCopy, from hkArrayRemoval (reconstruction/bshavok/hkArrayRemoval.h, pull request 4119, commit a9ff0c2244, same contributor, MIT).
#include "hkpWorld_b6b0a0.h"

// In this file hkTimerSplitList opens a single timer: it writes one named command, and the names here are those of
// plain timers.

// Tells every contact listener about a contact point, last to first and each under its own timer, then takes the
// empty entries out of the array.
void hkpWorld_b6b0a0::Functionb6b0a0(const hkpContactPointEvent& a_event)
{
    for (std::int32_t i = contactListeners._size - 1; i >= 0; --i) {
        if (contactListeners._data[i]) {
            hkTimerSplitList(g_timer19f56d4);
            contactListeners._data[i]->ContactPointCallback(a_event);
            hkTimerEndList();
        }
    }
    RemoveNullEntries(contactListeners);
}

// Tells every impulse limit listener about the contacts, last to first and each under its own timer, then takes the
// empty entries out of the array.
void hkpWorld_b6b0a0::Functionb6c6b0(hkpContactImpulseLimitBreachedListenerInfo* a_infos, std::int32_t a_numInfos)
{
    for (std::int32_t i = contactImpulseLimitBreachedListeners._size - 1; i >= 0; --i) {
        if (contactImpulseLimitBreachedListeners._data[i]) {
            hkTimerSplitList(g_timer19f5858);
            contactImpulseLimitBreachedListeners._data[i]->contactImpulseLimitBreachedCallback(a_infos, a_numInfos);
            hkTimerEndList();
        }
    }
    RemoveNullEntries(contactImpulseLimitBreachedListeners);
}

// Forgets which body fired the event, tells every contact listener that a contact point was added, last to first and each under its own
// timer, then takes the empty entries out of the array.
void hkpWorld_b6b0a0::Functionb6c830(hkpContactPointAddedEvent& a_event)
{
    a_event.callbackFiredFrom = nullptr;
    for (std::int32_t i = contactListeners._size - 1; i >= 0; --i) {
        if (contactListeners._data[i]) {
            hkTimerSplitList(g_timer19f5700);
            contactListeners._data[i]->ContactPointAddedCallback(a_event);
            hkTimerEndList();
        }
    }
    RemoveNullEntries(contactListeners);
}

// Forgets which body fired the event, tells every contact listener that a contact point was removed, last to first and each under its own
// timer, then takes the empty entries out of the array.
void hkpWorld_b6b0a0::Functionb6c9a0(hkpContactPointRemovedEvent& a_event)
{
    a_event.callbackFiredFrom = nullptr;
    for (std::int32_t i = contactListeners._size - 1; i >= 0; --i) {
        if (contactListeners._data[i]) {
            hkTimerSplitList(g_timer19f5710);
            contactListeners._data[i]->ContactPointRemovedCallback(a_event);
            hkTimerEndList();
        }
    }
    RemoveNullEntries(contactListeners);
}

// Forgets which body fired the event, tells every contact listener that a contact is being processed, last to first and each under its own
// timer, then takes the empty entries out of the array.
void hkpWorld_b6b0a0::Functionb6cb10(hkpContactProcessEvent& a_event)
{
    a_event.callbackFiredFrom = nullptr;
    for (std::int32_t i = contactListeners._size - 1; i >= 0; --i) {
        if (contactListeners._data[i]) {
            hkTimerSplitList(g_timer19f5878);
            contactListeners._data[i]->ContactProcessCallback(a_event);
            hkTimerEndList();
        }
    }
    RemoveNullEntries(contactListeners);
}
