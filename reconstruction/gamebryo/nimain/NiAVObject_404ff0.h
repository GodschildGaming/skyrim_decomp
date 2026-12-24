// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// DetachCollision404ff0, RefCounted404ff0, DeleteThis, Release, refCount, CollisionObject404ff0, SetTarget, target, NiAVObject_404ff0, AsNode, SetCollisionObject, AttachCollision, collisionObject, children, childCount: GUESS(low)
// Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09: GUESS(low); named by slot or offset, purposes unknown
// Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11: GUESS(low); named by slot or offset, purposes unknown
// Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19: GUESS(low); named by slot or offset, purposes unknown
// Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21: GUESS(low); named by slot or offset, purposes unknown
// Unk22, Unk23, Unk24, unk0C, unk10, unk48, unk120: GUESS(low); named by slot or offset, purposes unknown
// LinkBase, LoadStream404ff0, GetLinkedCollision, version, OnLinked: GUESS(low)
// Unk26, Unk27, Unk28, unk00, unk08, unkD0: GUESS(low); named by slot or offset, purposes unknown
// LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiAVObject_404ff0;
class CollisionObject404ff0;

struct LoadStream404ff0
{
    CollisionObject404ff0* GetLinkedCollision();  // callee at 0xEE5390

    // guess: the vtable pointer, the file header and the object groups come before the version.
    std::uint8_t  unk00[0x08];   // 000
    std::uint8_t  unk08[0xC8];   // 008
    std::uint8_t  unkD0[0x30];   // 0D0
    std::uint32_t version;       // 100
};

// The counted base class.
class RefCounted404ff0
{
public:
    virtual ~RefCounted404ff0();
    virtual void DeleteThis();  // 01

    // Drops one reference.
    void Release()
    {
        // The count is shared between threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsics take a pointer to a volatile long.
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CollisionObject404ff0 : public RefCounted404ff0
{
public:
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void SetTarget(NiAVObject_404ff0* a_target);  // 25
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void OnLinked(std::uint32_t a_version, void* a_unused);  // 29

    NiAVObject_404ff0* target;  // 10
};

// Partial view of NiAVObject_404ff0 as a node view: the children are members of the node class, used when AsNode succeeds.
class NiAVObject_404ff0 : public RefCounted404ff0
{
public:
    virtual void Unk02();
    virtual NiAVObject_404ff0* AsNode();  // 03

    void LinkBase(LoadStream404ff0& a_stream);  // callee at 0xEEA710
    void LinkObject(LoadStream404ff0& a_stream);

    // Replaces the collision object and moves the reference counts along.
    void SetCollisionObject(CollisionObject404ff0* a_collision)
    {
        if (collisionObject != a_collision) {
            CollisionObject404ff0* const old = collisionObject;
            if (a_collision) {
                // The count is shared between threads.
                _InterlockedIncrement(&a_collision->refCount);
            }
            collisionObject = a_collision;
            if (old) {
                old->Release();
            }
        }
    }

    // Replaces the collision object and points the one now held back at this object.
    void AttachCollision(CollisionObject404ff0* a_collision)
    {
        SetCollisionObject(a_collision);
        if (collisionObject && collisionObject->target != this) {
            collisionObject->SetTarget(this);
        }
    }

    std::uint8_t           unk10[0x30];      // 010
    CollisionObject404ff0* collisionObject;  // 040
    std::uint8_t           unk48[0xD0];      // 048
    NiAVObject_404ff0**     children;         // 118
    std::uint16_t          unk120;           // 120
    std::uint16_t          childCount;       // 122
};
static_assert(offsetof(NiAVObject_404ff0, collisionObject) == 0x40, "collisionObject offset");
static_assert(offsetof(NiAVObject_404ff0, childCount) == 0x122, "childCount offset");

void DetachCollision404ff0(NiAVObject_404ff0* a_object);
