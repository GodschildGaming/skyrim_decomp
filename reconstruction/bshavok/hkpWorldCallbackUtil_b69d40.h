// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations; sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpActionListener, hkpEntityListener, hkpPhantomListener, hkpConstraintListener, hkpContactListener, hkpWorldPostSimulationListener, hkpWorldDeletionListener, hkpIslandActivationListener, hkpWorldPostIntegrateListener, hkpWorldPostCollideListener, hkpIslandPostIntegrateListener, hkpIslandPostCollideListener: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAction, hkpEntity, hkpPhantom, hkpConstraintInstance, hkpCollisionEvent, hkpContactPointEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// actionListeners, entityListeners, phantomListeners, constraintListeners, worldPostSimulationListeners, worldDeletionListeners, islandActivationListeners, worldPostIntegrateListeners, worldPostCollideListeners, islandPostIntegrateListeners, islandPostCollideListeners, contactListeners: CRASHLOGGER_PDB(59818@2026.10.24)
// actionAddedCallback, actionRemovedCallback, entityAddedCallback, entityRemovedCallback, entityShapeSetCallback, entitySetMotionTypeCallback, phantomAddedCallback, phantomRemovedCallback, phantomShapeSetCallback, constraintAddedCallback, constraintRemovedCallback, constraintDeletedCallback, constraintViolatedCallback, contactPointCallback, collisionAddedCallback, collisionRemovedCallback, postSimulationCallback, inactiveEntityMovedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkTimerCommand, name, time, hkMonitorStream, start, current, capacity, end, g_hkMonitorStreamTlsIndex, writeTimerCommand, unk000: GUESS(low) STANDIN; the names follow the merged bshavok/hkpWorld_b5a190.h
// g_timerActionAdded, g_timerActionRemoved, g_timerWorldEntityAdded, g_timerWorldEntityRemoved, g_timerShapeSet, g_timerWorldEntitySetMotionType, g_timerPhantomAdded, g_timerPhantomRemoved, g_timerConstraintAdded, g_timerConstraintRemoved, g_timerConstraintViolated, g_timerCollisionAdded, g_timerCollisionRemoved, g_timerInactiveEntityMoved, g_timerEnd: GUESS(low); timer names in the image, bound by address
// hkpWorldCallbackUtil, removeAtAndCopy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); names only, the bodies are original; there the class name is the prefix of its free functions
// removeNullListeners, copyWords, offset, command, stream, Listener: GUESS(low) STANDIN
// a_action, a_constraint, a_entity, a_event, a_from, a_index, a_listeners, a_name, a_numBytes, a_phantom, a_to, a_world: GUESS(low)
// fireActionAdded, fireActionRemoved, fireEntityAdded, fireEntityRemoved, fireEntityShapeSet, fireEntitySetMotionType, firePhantomAdded, firePhantomRemoved, firePhantomShapeSet, fireConstraintAdded, fireConstraintRemoved, fireConstraintViolated, fireInactiveEntityMoved: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); names only, free functions there with the class name as prefix
// fireContactCollisionAdded, fireContactCollisionRemoved: GUESS(medium); named after the listener slot that each function calls and its timer text
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

struct hkpCollisionEvent;
struct hkpContactPointEvent;
class hkpAction;
class hkpConstraintInstance;
class hkpEntity;
class hkpPhantom;
class hkpWorld;

// A command in the monitor stream: a name that starts with the command code, then a time stamp.
struct hkTimerCommand
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

// The per-thread stream that the timers write their commands to.
struct hkMonitorStream
{
    hkTimerCommand* start;     // 00
    hkTimerCommand* current;   // 08
    hkTimerCommand* capacity;  // 10
    hkTimerCommand* end;       // 18
};

extern std::uint32_t g_hkMonitorStreamTlsIndex;

extern const char g_timerActionAdded[];
extern const char g_timerActionRemoved[];
extern const char g_timerWorldEntityAdded[];
extern const char g_timerWorldEntityRemoved[];
extern const char g_timerShapeSet[];
extern const char g_timerWorldEntitySetMotionType[];
extern const char g_timerPhantomAdded[];
extern const char g_timerPhantomRemoved[];
extern const char g_timerConstraintAdded[];
extern const char g_timerConstraintRemoved[];
extern const char g_timerConstraintViolated[];
extern const char g_timerCollisionAdded[];
extern const char g_timerCollisionRemoved[];
extern const char g_timerInactiveEntityMoved[];
extern const char g_timerEnd[];

// Writes one timer command: a named one starts a timer, g_timerEnd ends the last one.
inline void writeTimerCommand(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = a_name;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// Copies whole words, first to last; the length is in bytes, so an index and a byte offset run side by side (a guess).
template <class T>
inline void copyWords(T* a_to, const T* a_from, int a_numBytes)
{
    for (int i = 0, offset = 0; offset < a_numBytes; ++i, offset += static_cast<int>(sizeof(T))) {
        a_to[i] = a_from[i];
    }
}

template <class T>
class hkArray
{
public:
    // Removes one element; the later ones move down and keep their order.
    void removeAtAndCopy(int a_index)
    {
        --_size;
        copyWords(_data + a_index, _data + a_index + 1, (_size - a_index) * static_cast<int>(sizeof(T)));
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

class hkpActionListener
{
public:
    virtual ~hkpActionListener();  // 00
    virtual void actionAddedCallback(hkpAction* a_action);  // 01
    virtual void actionRemovedCallback(hkpAction* a_action);  // 02
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();  // 00
    virtual void entityAddedCallback(hkpEntity* a_entity);  // 01
    virtual void entityRemovedCallback(hkpEntity* a_entity);  // 02
    virtual void entityShapeSetCallback(hkpEntity* a_entity);  // 03
    virtual void entitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
};

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();  // 00
    virtual void phantomAddedCallback(hkpPhantom* a_phantom);  // 01
    virtual void phantomRemovedCallback(hkpPhantom* a_phantom);  // 02
    virtual void phantomShapeSetCallback(hkpPhantom* a_phantom);  // 03
};

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();  // 00
    virtual void constraintAddedCallback(hkpConstraintInstance* a_constraint);  // 01
    virtual void constraintRemovedCallback(hkpConstraintInstance* a_constraint);  // 02
    virtual void constraintDeletedCallback(hkpConstraintInstance* a_constraint);  // 03
    virtual void constraintViolatedCallback(hkpConstraintInstance* a_constraint);  // 04
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();                   // 00
    virtual void postSimulationCallback(hkpWorld* a_world);      // 01
    virtual void inactiveEntityMovedCallback(hkpEntity* a_entity);  // 02
};

// Partial view: only the first three slots are declared.
class hkpContactListener
{
public:
    virtual void contactPointCallback(const hkpContactPointEvent& a_event);   // 00
    virtual void collisionAddedCallback(const hkpCollisionEvent& a_event);    // 01
    virtual void collisionRemovedCallback(const hkpCollisionEvent& a_event);  // 02
};

class hkpWorldDeletionListener;
class hkpIslandActivationListener;
class hkpWorldPostIntegrateListener;
class hkpWorldPostCollideListener;
class hkpIslandPostIntegrateListener;
class hkpIslandPostCollideListener;

// Only the listener arrays; the rest of the class is left out.
class hkpWorld
{
public:
    std::uint8_t                             unk000[0x1A8];                 // 000
    hkArray<hkpActionListener*>              actionListeners;               // 1A8
    hkArray<hkpEntityListener*>              entityListeners;               // 1B8
    hkArray<hkpPhantomListener*>             phantomListeners;              // 1C8
    hkArray<hkpConstraintListener*>          constraintListeners;           // 1D8
    hkArray<hkpWorldDeletionListener*>       worldDeletionListeners;        // 1E8
    hkArray<hkpIslandActivationListener*>    islandActivationListeners;     // 1F8
    hkArray<hkpWorldPostSimulationListener*> worldPostSimulationListeners;  // 208
    hkArray<hkpWorldPostIntegrateListener*>  worldPostIntegrateListeners;   // 218
    hkArray<hkpWorldPostCollideListener*>    worldPostCollideListeners;     // 228
    hkArray<hkpIslandPostIntegrateListener*> islandPostIntegrateListeners;  // 238
    hkArray<hkpIslandPostCollideListener*>   islandPostCollideListeners;    // 248
    hkArray<hkpContactListener*>             contactListeners;              // 258
};
static_assert(offsetof(hkpWorld, contactListeners) == 0x258, "contactListeners offset");

// Tells the world's listeners about an event. Nulls in the listener array are skipped, and removed afterwards;
// a listener that takes itself out during the call probably leaves one (a guess).
class hkpWorldCallbackUtil
{
public:
    static void fireActionAdded(hkpWorld* a_world, hkpAction* a_action);
    static void fireActionRemoved(hkpWorld* a_world, hkpAction* a_action);
    static void fireEntityAdded(hkpWorld* a_world, hkpEntity* a_entity);
    // CrashLogger's PDB has another name and owner for this one, hkpWorld::FireEntityRemovedCallback; the sibling's name is kept so that the family is named alike.
    static void fireEntityRemoved(hkpWorld* a_world, hkpEntity* a_entity);
    static void fireEntityShapeSet(hkpWorld* a_world, hkpEntity* a_entity);
    static void fireEntitySetMotionType(hkpWorld* a_world, hkpEntity* a_entity);
    static void firePhantomAdded(hkpWorld* a_world, hkpPhantom* a_phantom);
    static void firePhantomRemoved(hkpWorld* a_world, hkpPhantom* a_phantom);
    static void firePhantomShapeSet(hkpWorld* a_world, hkpPhantom* a_phantom);
    static void fireConstraintAdded(hkpWorld* a_world, hkpConstraintInstance* a_constraint);
    static void fireConstraintRemoved(hkpWorld* a_world, hkpConstraintInstance* a_constraint);
    static void fireConstraintViolated(hkpWorld* a_world, hkpConstraintInstance* a_constraint);
    static void fireContactCollisionAdded(hkpWorld* a_world, const hkpCollisionEvent& a_event);
    static void fireContactCollisionRemoved(hkpWorld* a_world, const hkpCollisionEvent& a_event);
    static void fireInactiveEntityMoved(hkpWorld* a_world, hkpEntity* a_entity);

private:
    template <class Listener>
    static void removeNullListeners(hkArray<Listener*>& a_listeners)
    {
        for (int i = a_listeners._size - 1; i >= 0; --i) {
            if (!a_listeners._data[i]) {
                a_listeners.removeAtAndCopy(i);
            }
        }
    }
};
