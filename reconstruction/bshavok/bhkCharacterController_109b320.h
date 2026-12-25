// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// bhkCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_09, FilterWord, WorldLockOwner, LockWrite, UnlockWrite, LockRead, UnlockRead, PhysicsWorld, WorldLockGuard, RigidBody, BodyWrapper, GetRigidBody, GetBody, SetCollisionFilterInfo, lockOwner, world, targetWorld, mode, lockMode, collisionFilterInfo, bodyWrapper, filterInfo, info, value, unk000, unk008, unk018, unk01, unk02, unk03, unk04, unk05, unk06, unk07, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FilterWord
{
    std::uint32_t value;
};

class WorldLockOwner
{
public:
    void LockRead();
    void UnlockRead();
    void LockWrite();
    void UnlockWrite();
};

struct PhysicsWorld
{
    std::uint8_t    unk000[0x430];
    WorldLockOwner* lockOwner;
};
static_assert(offsetof(PhysicsWorld, lockOwner) == 0x430, "PhysicsWorld lockOwner offset");

class WorldLockGuard
{
public:
    // Acquires a read or write lock on the physics world when present.
    WorldLockGuard(PhysicsWorld* targetWorld, std::uint32_t lockMode)
        : world(targetWorld), mode(lockMode)
    {
        if (world && world->lockOwner) {
            if (mode) {
                world->lockOwner->LockWrite();
            } else {
                world->lockOwner->LockRead();
            }
        }
    }

    // Releases the previously acquired read or write lock on the physics world.
    ~WorldLockGuard()
    {
        if (world && world->lockOwner) {
            if (mode) {
                world->lockOwner->UnlockWrite();
            } else {
                world->lockOwner->UnlockRead();
            }
        }
    }

    PhysicsWorld* world;
    std::uint32_t mode;
};

struct RigidBody
{
    // Sets the rigid body's collision filter info.
    void SetCollisionFilterInfo(std::uint32_t info) { collisionFilterInfo = info; }

    std::uint8_t  unk000[0x10];
    PhysicsWorld* world;
    std::uint8_t  unk018[0x34];
    std::uint32_t collisionFilterInfo;
};
static_assert(offsetof(RigidBody, world) == 0x10, "RigidBody world offset");
static_assert(offsetof(RigidBody, collisionFilterInfo) == 0x4C, "RigidBody collisionFilterInfo offset");

class BodyWrapper
{
public:
    RigidBody* GetRigidBody() const;
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void Unk_09(FilterWord filterInfo);

    // Returns the underlying rigid body if the wrapper pointer is set.
    RigidBody* GetBody() const { return bodyWrapper ? bodyWrapper->GetRigidBody() : nullptr; }

    std::uint8_t unk008[0x348];
    BodyWrapper* bodyWrapper;
};
static_assert(offsetof(bhkCharacterController, bodyWrapper) == 0x350, "bodyWrapper offset");
