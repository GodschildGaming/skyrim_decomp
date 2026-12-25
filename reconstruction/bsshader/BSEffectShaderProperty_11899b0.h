// Source exposure: mixed (CrashLogger PDB names; accepted units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty_11899b0, BSEffectShaderProperty_11899b0::CreateEntry, BSEffectShaderProperty_11899b0::ReleaseObjects, BSEffectShaderProperty_11899b0::Function118eaf0: GUESS(low) STANDIN
// RenderEntryBase, RenderEntry, EntryList, first, last, refCount, previous, next, ObjectPtr, object, a_object, ScopedLock, lock, a_lock, owner, entries, entriesLock, device, context, unk000, unk0E8, unk20, unk28, unk30, unk38, unk40, unk50, unk58, unk60, a_list, a_owner: GUESS(low)
// ComObject, QueryInterface, AddRef, Release: STANDIN GUESS(low); the first three functions of every COM interface
// BSEffectShaderProperty::LoadBinary (0x11899b0), BSEffectShaderProperty::StreamCanSkip (0x118b9e0): CRASHLOGGER_PDB(59818@2026.10.24); not used as names here, because
// the functions use fields far past that class's 0xA0 bytes. Owner: unidentified, so the stand-in is named after its unit.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryHeap_ce8960.h"
#include "unmapped/support/Function_11a4130.h"

class RenderEntryBase;
class BSEffectShaderProperty_11899b0;

// The two ends of a list of entries.
struct EntryList
{
    void* first;  // 00
    void* last;   // 08
};

// A reference-counted entry that joins the end of a list when it is made.
class RenderEntryBase
{
public:
    explicit RenderEntryBase(EntryList* a_list) noexcept;  // external: 0x11a3d10
    virtual ~RenderEntryBase();                            // 00

    std::int32_t refCount;  // 08
    void* previous;         // 10
    void* next;             // 18
    std::uint64_t unk20;    // 20
    bool unk28;             // 28
    std::uint64_t unk30;    // 30
};
static_assert(sizeof(RenderEntryBase) == 0x38, "RenderEntryBase size");

// A COM object, seen through its reference count.
class ComObject
{
public:
    virtual long QueryInterface(const void* a_id, void** a_object) = 0;  // 00
    virtual unsigned long AddRef() = 0;                                  // 01
    virtual unsigned long Release() = 0;                                 // 02
};

// Holds one reference to an object.
template <class T>
class ObjectPtr
{
public:
    // Starts empty.
    ObjectPtr() : object(nullptr) {}
    // Gives the reference back.
    ~ObjectPtr()
    {
        if (object) {
            object->Release();
        }
    }
    // Takes a reference to the new object, then lets go of the old one.
    ObjectPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    T* object;  // 00
};

// An entry that knows the object it was made by.
class RenderEntry : public RenderEntryBase
{
public:
    // Joins the list and remembers its maker.
    RenderEntry(BSEffectShaderProperty_11899b0* a_owner, EntryList* a_list) noexcept :
        RenderEntryBase(a_list), owner(a_owner), unk50(0), unk58(0)
    {}
    ~RenderEntry() override;  // 00

    // Entries come from the Scaleform heap.
    static void* operator new(std::size_t a_size) noexcept
    {
        return g_3275ae0->Alloc(a_size, 0);
    }
    static void operator delete(void* a_entry) noexcept;

    ObjectPtr<ComObject> unk38;             // 38
    ObjectPtr<ComObject> unk40;             // 40
    BSEffectShaderProperty_11899b0* owner;  // 48
    std::uint64_t unk50;                    // 50
    std::uint64_t unk58;                    // 58
    std::uint8_t unk60[0x10];               // 60
};
static_assert(sizeof(RenderEntry) == 0x70, "RenderEntry size");

// Holds a lock until the end of the scope.
class ScopedLock
{
public:
    // Takes the lock.
    explicit ScopedLock(CriticalSection* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }
    // Gives the lock back.
    ~ScopedLock()
    {
        LeaveCriticalSection(lock);
    }

    CriticalSection* lock;  // 00
};

// A partial view of the class that owns the two functions.
class BSEffectShaderProperty_11899b0
{
public:
    RenderEntry* CreateEntry();  // compared: 0x11899b0
    void ReleaseObjects();       // compared: 0x118b9e0

    // Releases the objects whose release was put off.
    void Function118eaf0();  // external: 0x118eaf0

    std::uint8_t unk000[0xD8];    // 000
    ObjectPtr<ComObject> device;  // 0D8
    ObjectPtr<ComObject> context; // 0E0
    std::uint8_t unk0E8[0x548];   // 0E8
    EntryList entries;            // 630
    CriticalSection entriesLock;  // 640
};
static_assert(offsetof(BSEffectShaderProperty_11899b0, device) == 0xD8, "device offset");
static_assert(offsetof(BSEffectShaderProperty_11899b0, entries) == 0x630, "entries offset");
static_assert(offsetof(BSEffectShaderProperty_11899b0, entriesLock) == 0x640, "entriesLock offset");
