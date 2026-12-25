// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b2e30, DebugState_12b2e30, Entry_12b2e30, MapNode_12b2e30, MapIter_12b2e30, Lock_12b2e30, LockGuard_12b2e30, Log_12b1ed0, EnterLock_17c8258, LeaveLock_17c8250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DebugState_12b2e30
{
    std::uint8_t unk00[0x09];
    std::uint8_t enabled09;
};
static_assert(offsetof(DebugState_12b2e30, enabled09) == 0x09, "DebugState_12b2e30::enabled09 offset");

struct Entry_12b2e30
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Notify10();
};

struct MapNode_12b2e30
{
    MapNode_12b2e30* left;
    MapNode_12b2e30* parent;
    MapNode_12b2e30* right;
    std::uint8_t unk18;
    std::uint8_t isNil;
    std::uint8_t unk1A[0x06];
    std::uint64_t key;
    Entry_12b2e30* value;
};
static_assert(offsetof(MapNode_12b2e30, left) == 0x00, "MapNode_12b2e30::left offset");
static_assert(offsetof(MapNode_12b2e30, parent) == 0x08, "MapNode_12b2e30::parent offset");
static_assert(offsetof(MapNode_12b2e30, right) == 0x10, "MapNode_12b2e30::right offset");
static_assert(offsetof(MapNode_12b2e30, isNil) == 0x19, "MapNode_12b2e30::isNil offset");
static_assert(offsetof(MapNode_12b2e30, key) == 0x20, "MapNode_12b2e30::key offset");
static_assert(offsetof(MapNode_12b2e30, value) == 0x28, "MapNode_12b2e30::value offset");

struct Lock_12b2e30
{
    std::uint32_t state;
};

extern DebugState_12b2e30* gDebugState_31e0138;
extern const char gLogTag_1ad92d0[];
extern MapNode_12b2e30* gMapHead_33516e8;
extern Lock_12b2e30 gMapLock_33516f8;
extern "C" __declspec(dllimport) void EnterLock_17c8258(Lock_12b2e30* a_lock);
extern "C" __declspec(dllimport) void LeaveLock_17c8250(Lock_12b2e30* a_lock);

void Log_12b1ed0(std::uint64_t a_key, std::uint64_t a_code, const char* a_tag);

struct LockGuard_12b2e30
{
    Lock_12b2e30* lock;
    inline explicit LockGuard_12b2e30(Lock_12b2e30* a_lock) : lock(a_lock) { EnterLock_17c8258(lock); }
    inline ~LockGuard_12b2e30() { LeaveLock_17c8250(lock); }
};

void Function12b2e30(std::uint64_t a_key);  // compared: 0x12b2e30
