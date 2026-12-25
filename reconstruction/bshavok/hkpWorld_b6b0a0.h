// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the array helpers follow hkArrayRemoval (reconstruction/bshavok/hkArrayRemoval.h, pull request 4119, commit a9ff0c2244, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b6b0a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorld with the two listener arrays that the merged header does not reach
// contactListeners, contactImpulseLimitBreachedListeners: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG gives hkpWorld the same members at the same offsets
// hkpContactListener, ContactPointCallback, CollisionAddedCallback, CollisionRemovedCallback, ContactPointAddedCallback, ContactPointRemovedCallback, ContactProcessCallback: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpContactImpulseLimitBreachedListener, contactImpulseLimitBreachedCallback, hkpContactImpulseLimitBreachedListenerInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpContactPointEvent, hkpCollisionEvent, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// hkpContactPointAddedEvent, hkpContactPointRemovedEvent, hkpContactProcessEvent, callbackFiredFrom: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the member the functions clear is named
// Functionb6b0a0, Functionb6c6b0, Functionb6c830, Functionb6c9a0, Functionb6cb10: GUESS(low); placeholders, CrashLogger has no real names for them
// g_timer19f56d4, g_timer19f5700, g_timer19f5710, g_timer19f5858, g_timer19f5878: GUESS(low); timer names, bound by address
// CopyForward, RemoveAtAndCopy, RemoveNullEntries, a_array, a_index, a_to, a_from, a_numBytes, i: GUESS(low)
// a_event, a_infos, a_numInfos, unk00, unk0D8: GUESS(low)
// hkpWorld, hkTimerSplitList, hkTimerEndList, hkArray: from bshavok/hkpWorld_b5a190.h and bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkpWorld_b5a190.h"

class hkpEntity;
struct hkpCollisionEvent;
struct hkpContactPointEvent;
struct hkpContactImpulseLimitBreachedListenerInfo;

extern const char g_timer19f56d4[];
extern const char g_timer19f5700[];
extern const char g_timer19f5710[];
extern const char g_timer19f5858[];
extern const char g_timer19f5878[];

// The events the three functions change before they pass them on.
struct hkpContactPointAddedEvent
{
    std::uint64_t unk00[3];           // 00
    hkpEntity*    callbackFiredFrom;  // 18
};
static_assert(offsetof(hkpContactPointAddedEvent, callbackFiredFrom) == 0x18, "hkpContactPointAddedEvent::callbackFiredFrom offset");

struct hkpContactPointRemovedEvent
{
    std::uint64_t unk00[4];           // 00
    hkpEntity*    callbackFiredFrom;  // 20
};
static_assert(offsetof(hkpContactPointRemovedEvent, callbackFiredFrom) == 0x20, "hkpContactPointRemovedEvent::callbackFiredFrom offset");

struct hkpContactProcessEvent
{
    std::uint64_t unk00[2];           // 00
    hkpEntity*    callbackFiredFrom;  // 10
};
static_assert(offsetof(hkpContactProcessEvent, callbackFiredFrom) == 0x10, "hkpContactProcessEvent::callbackFiredFrom offset");

// Told about contact points.
class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);          // 00
    virtual void CollisionAddedCallback(const hkpCollisionEvent& a_event);           // 01
    virtual void CollisionRemovedCallback(const hkpCollisionEvent& a_event);         // 02
    virtual ~hkpContactListener();                                                   // 03
    virtual void ContactPointAddedCallback(hkpContactPointAddedEvent& a_event);      // 04
    virtual void ContactPointRemovedCallback(hkpContactPointRemovedEvent& a_event);  // 05
    virtual void ContactProcessCallback(hkpContactProcessEvent& a_event);            // 06
};

// Told about contacts whose impulse passed the limit.
class hkpContactImpulseLimitBreachedListener
{
public:
    virtual ~hkpContactImpulseLimitBreachedListener();  // 00
    virtual void contactImpulseLimitBreachedCallback(hkpContactImpulseLimitBreachedListenerInfo* a_infos, std::int32_t a_numInfos);  // 01
};

// Copies whole elements, first to last. guess: the amount is in bytes because the original is a general memory copy.
template <class T>
inline void CopyForward(T* a_to, const T* a_from, std::int32_t a_numBytes)
{
    for (std::int32_t i = 0; a_numBytes > 0; ++i, a_numBytes -= static_cast<std::int32_t>(sizeof(T))) {
        a_to[i] = a_from[i];
    }
}

// Takes one element out and moves the later ones down by one place, so the order stays.
template <class T>
inline void RemoveAtAndCopy(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    CopyForward(a_array._data + a_index, a_array._data + a_index + 1, (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T)));
}

// Takes the null entries, last to first, out of a listener array.
template <class T>
inline void RemoveNullEntries(hkArray<T>& a_array)
{
    for (std::int32_t i = a_array._size - 1; i >= 0; --i) {
        if (a_array._data[i] == nullptr) {
            RemoveAtAndCopy(a_array, i);
        }
    }
}

// The merged view of hkpWorld, extended to its contact listeners.
class hkpWorld_b6b0a0 : public hkpWorld
{
public:
    // Each passes its event to every listener, last to first, then takes the empty entries out of the array.
    void Functionb6b0a0(const hkpContactPointEvent& a_event);  // compared: 0xb6b0a0
    void Functionb6c6b0(hkpContactImpulseLimitBreachedListenerInfo* a_infos, std::int32_t a_numInfos);  // compared: 0xb6c6b0
    void Functionb6c830(hkpContactPointAddedEvent& a_event);    // compared: 0xb6c830
    void Functionb6c9a0(hkpContactPointRemovedEvent& a_event);  // compared: 0xb6c9a0
    void Functionb6cb10(hkpContactProcessEvent& a_event);       // compared: 0xb6cb10

    std::uint8_t                                     unk0D8[0x180];                         // 0D8
    hkArray<hkpContactListener*>                     contactListeners;                      // 258
    hkArray<hkpContactImpulseLimitBreachedListener*> contactImpulseLimitBreachedListeners;  // 268
};
static_assert(offsetof(hkpWorld_b6b0a0, contactListeners) == 0x258, "hkpWorld::contactListeners offset");
static_assert(offsetof(hkpWorld_b6b0a0, contactImpulseLimitBreachedListeners) == 0x268, "hkpWorld::contactImpulseLimitBreachedListeners offset");
