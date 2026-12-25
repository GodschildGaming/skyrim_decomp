// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; CrashLogger names; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the pinned image listing; the counting pointer follows the shape of the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:195
// Adapted bodies: the constructor and destructor of HeldReference follow BSScopedHandleRef in the cited function (CC0-1.0).
// TESObjectREFR, Actor, NiPoint3, GetLookingAtLocation, SetObjectReference, parentCell, GetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the including units use are declared
// TESObjectCELL, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// position: GUESS(low)
// IsInInteriorOrOutsideWorld: GUESS(low); the name of the accepted unit skyrim_shared/refs/TESObjectREFR_2f3da0.cpp
// GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24); the name of the accepted unit skyrim_shared/conditions/ConditionFunctions_3347e0.h for the function at 0xedbdc0
// SetTemporary: GUESS(medium); the name of the accepted unit skyrim_shared/forms/TESForm_1e6260.h
// AIProcess, BGSScene, IsDead, pCurrentProcess, GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetCurrentProcessType, QMovementControllerNPC: GUESS(low)
// ControllerPointer4b7590, AsActor, kActorFormType, HeldReference, AddUse, object, a_other, a_size, a_block, a_right, unk30, unk68, unkA0, Unk3B..Unk49, Unk4B..Unk5A, Unk5C..Unk83, Unk85..Unk98: GUESS(low) STANDIN
// a_object, a_x, a_y, a_z, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSHandleRefObject, MemoryManager: declared in skyrim_shared/forms/TESForm.h, skyrim_shared/refs/BSPointerHandleLookup.h and bscore/MemoryManager.h
// Adapted bodies: operator-, operator new (operatornew), AsActor are treated as adapted; the sources below have bodies of the same shape.
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT): operator-
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_9_f4.cpp:288
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class AIProcess;
class BGSScene;
class ControllerPointer4b7590;
class TESObjectCELL;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_right) const { return NiPoint3(x - a_right.x, y - a_right.y, z - a_right.z); }

    // The direction of the point seen from above, as an angle.
    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view of an object reference; it counts its users in the second base.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR();  // callee at 0x2dd7d0

    // References live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // sized delete at 0x15a743c

    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    void  SetTemporary();     // callee at 0x1e6260, a function of the form
    float GetRadius() const;  // callee at 0x2ffd70

    // Returns the reference as an actor, or null when it is something else.
    Actor* AsActor();

    bool IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0

    std::uint8_t   unk30[0x24];  // 30
    NiPoint3       position;     // 54
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "position offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "a reference is allocated with this size");

class Actor : public TESObjectREFR
{
public:
    // How closely the actor is simulated; zero is the closest.
    std::int32_t GetCurrentProcessType() const;  // callee at 0x675520

    const ControllerPointer4b7590& QMovementControllerNPC() const;  // callee at 0x6a51b0

    std::uint8_t unkA0[0x58];      // A0
    AIProcess*   pCurrentProcess;  // F8
};

static_assert(offsetof(Actor, pCurrentProcess) == 0xF8, "pCurrentProcess offset");

// Form type of an actor.
constexpr FormType kActorFormType = static_cast<FormType>(0x3E);

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

// Adds one use to an object and drops it again at the end of its life.
template <class T>
class HeldReference
{
public:
    explicit HeldReference(T* a_object) : object(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    // The copy sets its pointer again after it took the reference. The pinned image does this; why is not known.
    HeldReference(const HeldReference& a_other) : object(a_other.object) { object = AddUse(a_other.object); }

    ~HeldReference()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    // Takes the new object before it drops the old one.
    HeldReference& operator=(T* a_object)
    {
        if (object != a_object) {
            T* old = object;
            if (a_object) {
                a_object->IncRefCount();
            }
            object = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

private:
    // Counts one more use and returns the object.
    static T* AddUse(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* object;  // 00
};
