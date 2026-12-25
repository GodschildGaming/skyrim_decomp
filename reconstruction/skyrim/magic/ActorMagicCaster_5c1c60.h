// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// ActorMagicCaster, Function5c1c60, GraphManager, GraphManagerPtr, GraphHolder, AnimGraphSource, TargetObject, all fields/methods/params: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct GraphHolder
{
    void* ptr;  // 00
};

struct GraphManager
{
    virtual ~GraphManager();
    void RegisterChannel(GraphHolder* a_holder, bool a_flag);
    void UnregisterChannel(GraphHolder* a_holder);

    // volatile: atomic reference count modified via interlocked decrement
    volatile long refCount;  // 08
};

struct GraphManagerPtr
{
    // Releases the owned graph manager reference when leaving scope.
    ~GraphManagerPtr()
    {
        GraphManager* p = ptr;
        if (p) {
            // Decrement shared reference count atomically and delete on last release.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    GraphManager* ptr{ nullptr };  // 00
};

struct AnimGraphSource
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool GetGraphManager(GraphManagerPtr& a_out);
};

struct TargetObject
{
    std::uint8_t    unk00[0x38];  // 00
    AnimGraphSource animSource;   // 38
};

class ActorMagicCaster
{
public:
    void Function5c1c60(GraphHolder* a_addHolder, GraphHolder* a_removeHolder);  // compared: 0x5c1c60

    std::uint8_t  unk00[0x70];  // 00
    TargetObject* target;       // 70
};
