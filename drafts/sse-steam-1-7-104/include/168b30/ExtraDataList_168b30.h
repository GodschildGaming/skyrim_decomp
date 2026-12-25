// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling list bodies; this project's shared handle-lookup header; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; the list helpers adapted from the sibling list bodies cited below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, AddHead and the one-item list constructor follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54, :97, :81 and :15 (CC0-1.0), which the author opened while drafting; AddHead here has no null test of the new item and RemoveHead and Remove hand the node to an optional deleter (cookbook rule 72). BSSimpleList::Remove is the author's own; the author also opened momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:9115 (a Remove of another shape) and took nothing from it. The handle lookup, NiPointer and BSHandleRefObject bodies are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h. The origin check reports BSSimpleList::AddHead as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 and NiPointer::~NiPointer as similar to the two files cited in the Sibling source lines below (CC0-1.0); those files were not opened; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (BSSimpleList::IsEmpty, first line of the function; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (BSSimpleList::RemoveHead, first line of the function, body ends at line 109; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81 (BSSimpleList::AddHead, first line of the function, body ends at line 93; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:15 (BSSimpleList one-item constructor, first line of the function; adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 (BSSimpleList::AddHead resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraDataList, ExtraActivateRefChildren, ExtraActivateRef, BSExtraData, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// ExtraDataList::AddActivateRefChild, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, ExtraDataType::kActivateRef, ExtraDataType::kActivateRefChildren, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraActivateRefChildren::children, ExtraActivateRefChildren::activateChildrenTimer, ExtraActivateRef::parents, TESObjectREFR::extraList, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, next, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same declarations as the shared header skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, BSPointerHandleSmartPointer, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer: STANDIN GUESS(low); the names the shared header skyrim_shared/refs/BSPointerHandleLookup.h gives them
// BSSimpleList, IsEmpty, RemoveHead, AddHead, Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, names follow the sibling's list (Remove: name only)
// REF_ACTIVATE_DATA, BSSimpleList::Deleter, BSSimpleList::FreeNode, REF_ACTIVATE_DATA::handle, REF_ACTIVATE_DATA::delay, ObjectRefHandle, HeapAllocate, list, writerOwner, readerCount, held, unk08, unk10, unk18, unk30: GUESS(low); NG forward-declares a struct named REF_ACTIVATE_DATA for these two records but shows no members
// g_memoryManager369a810, g_memoryManagerState369ac98, kNullHandle: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

enum class ExtraDataType
{
    kActivateRef = 0x52,
    kActivateRefChildren = 0x53
};

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::int32_t  g_memoryManagerState369ac98;

// A block from the game heap.
inline void* HeapAllocate(std::size_t size)
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
}

// A singly linked list whose head node is stored in place. There is no class operator delete:
// nodes are freed through the global sized operator delete.
template <class T>
class BSSimpleList
{
public:
    // Frees a node taken off a list; the list operations take an optional deleter for it.
    using Deleter = void (*)(BSSimpleList* node, void* context);

    static void* operator new(std::size_t size) { return HeapAllocate(size); }

    BSSimpleList() : item(nullptr), next(nullptr) {}
    explicit BSSimpleList(T value) : item(value), next(nullptr) {}
    ~BSSimpleList();

    bool IsEmpty() const { return !next && !item; }

    void RemoveHead(Deleter deleter = nullptr, void* context = nullptr)
    {
        if (next) {
            BSSimpleList* node = next;
            next = node->next;
            item = node->item;
            node->next = nullptr;
            FreeNode(node, deleter, context);
        } else {
            item = nullptr;
        }
    }

    void AddHead(T value)
    {
        if (item) {
            BSSimpleList* node = new BSSimpleList(item);
            node->next = next;
            next = node;
        }
        item = value;
    }

    // Unlinks the first node from this one on that holds the value.
    void Remove(const T& value, Deleter deleter = nullptr, void* context = nullptr)
    {
        if (IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* before = this;
        while (node) {
            if (node->item == value) {
                if (node == this) {
                    RemoveHead(deleter, context);
                } else {
                    before->next = node->next;
                    node->next = nullptr;
                    FreeNode(node, deleter, context);
                }
                return;
            }
            before = node;
            node = node->next;
        }
    }

    // 00
    T item;
    // 08
    BSSimpleList* next;

private:
    static void FreeNode(BSSimpleList* node, Deleter deleter, void* context)
    {
        if (deleter) {
            deleter(node, context);
        } else {
            delete node;
        }
    }
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "reference count follows the vtable");

struct HandleEntry
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint32_t unk04;
    // 08
    BSHandleRefObject* ptr;
};
static_assert(0x10 == sizeof(HandleEntry), "each handle table entry holds flags and a pointer");

extern HandleEntry g_handleTable[];

extern std::uint32_t kNullHandle;

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* rhs)
    {
        T* const old = ptr;
        if (old != rhs) {
            if (rhs) {
                rhs->IncRefCount();
            }
            ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // 00
    T* ptr;
};

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}

    bool operator==(const BSPointerHandle& rhs) const { return handle == rhs.handle; }

    // 00
    std::uint32_t handle;
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// The same lookup as the shared header skyrim_shared/refs/BSPointerHandleLookup.h; not compared here.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& source, NiPointer<T>& target)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = source.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            target = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(target->refCount) >> kIndexShift) != index) {
                target.reset();
            }
        } else {
            target.reset();
        }
        return static_cast<bool>(target);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& source, NiPointer<T>& target)
    {
        return BSPointerHandleLookup::Lookup(source, target);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& source)
    {
        Manager::GetSmartPointer(source, *this);
    }
};

class BSExtraData
{
public:
    // Extra-data records live on the game heap. There is no class operator delete: a failed
    // constructor frees the block through the global sized operator delete.
    static void* operator new(std::size_t size) { return HeapAllocate(size); }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    // 08
    BSExtraData* next;
};

// One activation link: the linked reference and the delay before it is activated.
struct REF_ACTIVATE_DATA
{
    static void* operator new(std::size_t size) { return HeapAllocate(size); }

    REF_ACTIVATE_DATA()
    {
        handle.handle = kNullHandle;
        delay = 0.0f;
    }

    // 00
    ObjectRefHandle handle;
    // 04
    float delay;
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "an activation link is 8 bytes");

class ExtraActivateRef : public BSExtraData
{
public:
    ~ExtraActivateRef() override;

    // 10
    BSSimpleList<REF_ACTIVATE_DATA*> parents;
};

class ExtraActivateRefChildren : public BSExtraData
{
public:
    ExtraActivateRefChildren() : activateChildrenTimer(0.0f) {}
    ~ExtraActivateRefChildren() override;

    // 10
    BSSimpleList<REF_ACTIVATE_DATA*> children;
    // 20
    float activateChildrenTimer;
};
static_assert(offsetof(ExtraActivateRefChildren, activateChildrenTimer) == 0x20, "the timer follows the list");
static_assert(sizeof(ExtraActivateRefChildren) == 0x28, "record is 0x28 bytes");

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    void AddActivateRefChild(TESObjectREFR* childRef);

    BSExtraData* GetByType(ExtraDataType type) const;
    BSExtraData* Add(BSExtraData* extra);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
    // 18
    std::uint64_t unk18;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle CreateRefHandle();

    // 30
    std::uint64_t unk30[0x8];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list of a reference");
