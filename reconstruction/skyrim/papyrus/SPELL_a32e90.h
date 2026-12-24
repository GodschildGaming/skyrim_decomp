// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the functor and queueing shape follows the merged unit skyrim/papyrus/ObjectReference_a44940.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::SPELL::Cast, papyrus::SPELL::RemoteCast: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::CastFunctor: EXE_RTTI; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESObjectREFR, SpellItem, Actor, ObjectRefHandle, ActorHandle, a_functor, a_out, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, the form the merged unit skyrim/papyrus/ObjectReference_a44940.h gives the call at 0x2f60c0
// SkyrimVM::Function9dad40: GUESS(low); a queueing call next to SkyrimVM::QueuePostRenderCall, named as in the merged unit skyrim/papyrus/ObjectReference_a44940.h
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_invalidHandle219e55c: GUESS(low); the empty handle value, under the name most merged units give it
// g_skyrimVM21a36e0: GUESS(low); the name the merged units skyrim_shared/saveload/BGSSaveLoadManager_627590.h and BGSSaveLoadManager_627620.h use
// VM::refCount, SkyrimScript::DelayFunctor::refCount, SkyrimScript::CastFunctor::spell, SkyrimScript::CastFunctor::source, SkyrimScript::CastFunctor::target, SkyrimScript::CastFunctor::blameActor, SkyrimScript::CastFunctor::vm, BSTSmartPointer::ptr, ObjectRefHandle::value, ActorHandle::value, a_bytes, a_stackID, a_spell, a_source, a_target, a_blameActor, a_blame, a_vm, a_stackId, sourceHandle, targetHandle, functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/MemoryManager.h"

// An intrusive reference-counting pointer: it takes a reference on construction and deletes the object when it drops the last one.
template <class T>
class BSTSmartPointer
{
public:
    // Adopts a_ptr and takes a reference on it.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Drops the reference and deletes the object when it was the last one.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        if (old) {
            // the count is shared across threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* ptr;  // 00
};

class VM
{
public:
    virtual ~VM();  // 00

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

struct ActorHandle
{
    std::uint32_t value;  // 00
};

class TESObjectREFR
{
public:
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // compared callee: 0x2f60c0
};

class SpellItem;
class Actor;

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        // Starts with no references, for the script stack a_stackID.
        explicit DelayFunctor(std::uint32_t a_stackID) : refCount(0), stackID(a_stackID) {}
        virtual ~DelayFunctor();  // 00

        long          refCount;  // 08
        std::uint32_t stackID;   // 0C
    };
    static_assert(offsetof(DelayFunctor, refCount) == 0x08, "DelayFunctor::refCount offset");
    static_assert(offsetof(DelayFunctor, stackID) == 0x0C, "DelayFunctor::stackID offset");

    class CastFunctor : public DelayFunctor
    {
    public:
        // Allocates the functor from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return MemoryManager::Instance().Allocate(a_bytes, 0, false);
        }

        // Records the spell, the references it is cast from and at, the actor blamed for it and the script machine.
        CastFunctor(std::uint32_t a_stackID, SpellItem* a_spell, const ObjectRefHandle& a_source,
                    const ObjectRefHandle& a_target, const ActorHandle& a_blame, VM* a_vm) :
            DelayFunctor(a_stackID), spell(a_spell), source(a_source.value), target(a_target.value), blameActor(a_blame.value), vm(a_vm)
        {}

        SpellItem*          spell;       // 10
        std::uint32_t       source;      // 18
        std::uint32_t       target;      // 1C
        std::uint32_t       blameActor;  // 20
        BSTSmartPointer<VM> vm;          // 28
    };
    static_assert(offsetof(CastFunctor, spell) == 0x10, "CastFunctor::spell offset");
    static_assert(offsetof(CastFunctor, source) == 0x18, "CastFunctor::source offset");
    static_assert(offsetof(CastFunctor, target) == 0x1C, "CastFunctor::target offset");
    static_assert(offsetof(CastFunctor, blameActor) == 0x20, "CastFunctor::blameActor offset");
    static_assert(offsetof(CastFunctor, vm) == 0x28, "CastFunctor::vm offset");
    static_assert(sizeof(CastFunctor) == 0x30, "CastFunctor size");
}

class SkyrimVM
{
public:
    bool Function9dad40(const BSTSmartPointer<SkyrimScript::DelayFunctor>& a_functor);  // compared callee: 0x9dad40
};

extern SkyrimVM* g_skyrimVM21a36e0;
extern const std::uint32_t g_invalidHandle219e55c;

namespace papyrus
{
    class SPELL
    {
    public:
        static bool Cast(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_spell, TESObjectREFR* a_source, TESObjectREFR* a_target);
        static bool RemoteCast(VM* a_vm, std::uint32_t a_stackId, SpellItem* a_spell, TESObjectREFR* a_source, Actor* a_blameActor,
                               TESObjectREFR* a_target);
    };
}
