// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript::SoundCallbackMgr: EXE_RTTI; the class whose vftable the compared code stores
// SoundCallbackMgr_9cd2c0: GUESS(low) STANDIN; it stands for SkyrimScript::SoundCallbackMgr
// Singleton9cd2c0, SingletonBase9cd2c0, SingletonTraits9cd2c0, SingletonStore9cd2c0: GUESS(low) STANDIN; they stand for BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits and BSTSingletonSDMOpStaticBuffer, the empty bases the run-time type information lists
// SingletonTraits9cd2c0::Type, SingletonTraits9cd2c0::Allocator: GUESS(low)
// g_instance3259130: GUESS(low); the name the merged header skyrim/papyrus/SoundCallbackMgr_9cd310.h uses
// SpinLock9cd2c0, SpinLock9cd2c0::owningThread, SpinLock9cd2c0::lockCount, SoundCallbackMgr_9cd2c0::lock, SoundCallbackMgr_9cd2c0::callbacks: GUESS(low)
// CallbackMap9cd2c0, CallbackMap9cd2c0::unk00, CallbackMap9cd2c0::unk08, CallbackMap9cd2c0::capacity, CallbackMap9cd2c0::freeCount, CallbackMap9cd2c0::lastFree, CallbackMap9cd2c0::sentinel, CallbackMap9cd2c0::unk20, CallbackMap9cd2c0::entries, g_sentinel20bca48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern void*              g_instance3259130;
extern const std::uint8_t g_sentinel20bca48;

template <class T>
struct SingletonStore9cd2c0
{
};

template <class T, class Store>
struct SingletonTraits9cd2c0
{
    using Type = T;
    using Allocator = Store;
};

// Records the only object of a class. Its destructor is only declared here; the merged destructor unit
// skyrim/papyrus/SoundCallbackMgr_9cd310.h shows that it empties the global slot again.
template <class Traits>
struct SingletonBase9cd2c0 : public Traits, public Traits::Allocator
{
    SingletonBase9cd2c0() { g_instance3259130 = static_cast<typename Traits::Type*>(this); }
    ~SingletonBase9cd2c0();
};

template <class T, template <class> class Store>
struct Singleton9cd2c0 : public SingletonBase9cd2c0<SingletonTraits9cd2c0<T, Store<T>>>
{
};

struct SpinLock9cd2c0
{
    SpinLock9cd2c0() :
        owningThread(0), lockCount(0)
    {}

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

// guess: an empty hash map; its chains end at the address of a shared marker.
struct CallbackMap9cd2c0
{
    CallbackMap9cd2c0() :
        capacity(0), freeCount(0), lastFree(0), sentinel(&g_sentinel20bca48), entries(nullptr)
    {}

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(CallbackMap9cd2c0) == 0x30, "CallbackMap9cd2c0 size");

// The merged SkyrimScript::SoundCallbackMgr (skyrim/papyrus/SoundCallbackMgr_9cd310.h) declares no constructor and
// leaves the lock and the map undivided. The run-time type information gives the class no base with virtual functions,
// only the empty singleton base behind its own table pointer.
class SoundCallbackMgr_9cd2c0 : public Singleton9cd2c0<SoundCallbackMgr_9cd2c0, SingletonStore9cd2c0>
{
public:
    SoundCallbackMgr_9cd2c0();             // compared: 0x9cd2c0
    virtual ~SoundCallbackMgr_9cd2c0();  // 00

    SpinLock9cd2c0    lock;       // 0C
    CallbackMap9cd2c0 callbacks;  // 18
};
static_assert(offsetof(SoundCallbackMgr_9cd2c0, lock) == 0x0C, "SoundCallbackMgr_9cd2c0::lock offset");
static_assert(offsetof(SoundCallbackMgr_9cd2c0, callbacks) == 0x18, "SoundCallbackMgr_9cd2c0::callbacks offset");
static_assert(sizeof(SoundCallbackMgr_9cd2c0) == 0x48, "SoundCallbackMgr_9cd2c0 size");
