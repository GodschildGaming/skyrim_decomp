// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// MovementTweenerAgentNodeFollower, Function7ab8c0, FollowerLock, ScopedFollowerLock, RefCountedNode, NodePtr, Lock, Unlock, DeleteThis, refCount, ptr, targetNode, lock, targetLock, newNode, rhs, oldNode, nextNode, count, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class FollowerLock
{
public:
    void Lock();
    void Unlock();
};

class ScopedFollowerLock
{
public:
    // Acquires the target lock for the lifetime of this guard.
    explicit ScopedFollowerLock(FollowerLock& targetLock) : lock(&targetLock)
    {
        lock->Lock();
    }

    // Releases the held lock if still attached.
    ~ScopedFollowerLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    FollowerLock* lock;
};

class RefCountedNode
{
public:
    virtual ~RefCountedNode();
    virtual void DeleteThis() = 0;

    // volatile: atomic reference count updated via interlocked increment and decrement.
    volatile long refCount;
};
static_assert(offsetof(RefCountedNode, refCount) == 0x8, "RefCountedNode refCount offset");

class NodePtr
{
public:
    // Replaces the managed pointer while updating intrusive reference counts.
    NodePtr& operator=(const NodePtr& rhs)
    {
        RefCountedNode* oldNode = ptr;
        RefCountedNode* nextNode = rhs.ptr;
        if (oldNode != nextNode) {
            if (nextNode) {
                // Atomically increment the new node's intrusive reference count.
                _InterlockedIncrement(&nextNode->refCount);
            }
            ptr = nextNode;
            if (oldNode) {
                // Atomically decrement the previous node's intrusive reference count.
                std::uint32_t count = _InterlockedDecrement(&oldNode->refCount);
                if (count == 0) {
                    oldNode->DeleteThis();
                }
            }
        }
        return *this;
    }

    RefCountedNode* ptr;
};

class MovementTweenerAgentNodeFollower
{
public:
    void Function7ab8c0(const NodePtr& newNode);

    std::uint8_t unk00[0x18];
    NodePtr      targetNode;
    FollowerLock lock;
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, targetNode) == 0x18, "targetNode offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, lock) == 0x20, "lock offset");
