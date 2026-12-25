// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSAnimationGraphManager::Functionbc0fb0, BSAnimationGraphManager::Functionbc0e60: GUESS(low); names of the merged unit gamebryo/nianimation/BSAnimationGraphManager.h
// RefValueList18ce80, RefValueList18ce80::entries, RefValueList18ce80::unk00, RefValueEntry18ce80, RefValueEntry18ce80::reference, RefValueEntry18ce80::value: GUESS(low) STANDIN; a view of the classes in skyrim_shared/refs/RefValueList_18cd60.h with typed references
// BSPointerHandle, BSHandleRefObject: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// TESObjectREFR18ce80, TESObjectREFRBase18ce80, TESObjectREFREventSink18ce80, TESObjectREFRBase18ce80::Unk00, TESObjectREFREventSink18ce80::Unk00, TESObjectREFRBase18ce80::unk08: GUESS(low) STANDIN; a placed reference up to its graph holder
// IAnimationGraphManagerHolder18ce80, IAnimationGraphManagerHolder18ce80::Unk01, IAnimationGraphManagerHolder18ce80::GetAnimationGraphManagerImpl: GUESS(low) STANDIN
// BSTSmartPointer18ce80, BSTSmartPointer18ce80::ptr, BSTSmartPointer18ce80::operator->: GUESS(low) STANDIN; a shared pointer
// BSTArray18ce80, BSTArray18ce80::data, BSTArray18ce80::unk08, BSTArray18ce80::size: GUESS(low) STANDIN; an engine array
// RefValueList18ce80::RemoveDependentGraphs, RefValueList18ce80::AddDependentGraphs, BSAnimationGraphManager::refCount, a_ref, a_out, a_dependent, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "BSPointerHandleLookup.h"

// A reference-counting pointer that starts empty and deletes the object when it drops the last reference.
template <class T>
class BSTSmartPointer18ce80
{
public:
    BSTSmartPointer18ce80() : ptr(nullptr) {}
    ~BSTSmartPointer18ce80()
    {
        T* const old = ptr;
        if (old) {
            // the count is shared across threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    // Removes a_dependent from the managers that follow this one.
    bool Functionbc0fb0(const BSTSmartPointer18ce80<BSAnimationGraphManager>& a_dependent);  // callee at 0xbc0fb0

    // Adds a_dependent to the managers that follow this one.
    bool Functionbc0e60(const BSTSmartPointer18ce80<BSAnimationGraphManager>& a_dependent, bool a_flag);  // callee at 0xbc0e60

    long refCount;  // 08
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x8, "BSAnimationGraphManager::refCount offset");

class IAnimationGraphManagerHolder18ce80
{
public:
    virtual ~IAnimationGraphManagerHolder18ce80();                                                           // 00
    virtual void Unk01();                                                                                    // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer18ce80<BSAnimationGraphManager>& a_out) const;  // 02
};

class TESObjectREFRBase18ce80
{
public:
    virtual void Unk00();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESObjectREFRBase18ce80) == 0x20, "TESObjectREFRBase size");

class TESObjectREFREventSink18ce80
{
public:
    virtual void Unk00();  // 00
};

class TESObjectREFR18ce80 : public TESObjectREFRBase18ce80, public BSHandleRefObject, public TESObjectREFREventSink18ce80, public IAnimationGraphManagerHolder18ce80
{
};
static_assert(sizeof(TESObjectREFR18ce80) == 0x40, "TESObjectREFR size up to the graph holder");

template <class T>
class BSTArray18ce80
{
public:
    T*            data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};

struct RefValueEntry18ce80
{
    BSPointerHandle<TESObjectREFR18ce80> reference;  // 00
    std::uint32_t                        value;      // 04
};
static_assert(sizeof(RefValueEntry18ce80) == 0x8, "RefValueEntry18ce80 size");

struct RefValueList18ce80
{
    void RemoveDependentGraphs(TESObjectREFR18ce80* a_ref) const;
    void AddDependentGraphs(TESObjectREFR18ce80* a_ref) const;

    std::uint8_t                  unk00[0x10];  // 00
    BSTArray18ce80<RefValueEntry18ce80> entries;      // 10
};
static_assert(offsetof(RefValueList18ce80, entries) == 0x10, "RefValueList18ce80::entries offset");
