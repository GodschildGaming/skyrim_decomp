// Source exposure: mixed (community names and sibling declarations, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table layout and the counted objects come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, BSIntrusiveRefCounted, DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSTSmartPointer.h
// Assign follows the shape of BSTSmartPointer::reset, TryAttach and TryDetach from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
// BSTScatterTableKernel, Key, Value, pNext, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in bscore/BSTScatterTableKernel_12b7770.h
// StoredObjectLoader_79adb0, Load, LoadStream, ReadId, ObjectCreator, Create, CreatorTable, CreatorRegistry, GetSingleton, CreateObject, Assign, endOfChain, StoredObject79adb0, StoredObject7acbf0, StoredObject11b8ac0, StoredObject11cc2b0, StoredObject11eb040, StoredObject12304c0: GUESS(low) STANDIN; the classes are not identified
// unk*, Vfunc*, a_stream, a_object, a_holder, a_id, id, object, held, found, entry, registry, table: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"
#include "InlineScatterTable_3255b0.h"

// The stream that the stored objects are read from.
class LoadStream
{
public:
    virtual void Vfunc00();                      // 00
    virtual void Vfunc01();                      // 01
    virtual void Vfunc02();                      // 02
    virtual void Vfunc03();                      // 03
    virtual void ReadId(std::uint32_t* a_id);    // 04
};

// Makes an object of one class derived from T.
template <class T>
class ObjectCreator
{
public:
    virtual ~ObjectCreator();   // 00
    virtual T* Create() = 0;    // 01
};

// The creators by class id.
template <class T>
class CreatorTable : public InlineScatterTable_3255b0<ObjectCreator<T>, 64>
{
public:
    // An empty table. The original clears the whole object first and then sets the fields one by one.
    CreatorTable()
    {
        std::memset(this, 0, sizeof(*this));
        this->uiSize = 0;
        this->uiFree = 0;
        this->sentinel = reinterpret_cast<Entry*>(&endOfChain);
        this->uiLastFree = 0;
        this->entries = nullptr;
    }

    ~CreatorTable();  // compiled as a StaticHashMap destructor in bscore/StaticHashMap_3253b0.cpp

    using Entry = typename InlineScatterTable_3255b0<ObjectCreator<T>, 64>::Entry;

    static std::uint32_t endOfChain;  // its address ends every chain
};

// The table of creators that the classes derived from T register with.
template <class T>
class CreatorRegistry
{
public:
    CreatorRegistry() {}  // the first field stays as the static storage has it

    static CreatorRegistry& GetSingleton()
    {
        static CreatorRegistry registry;
        return registry;
    }

    // Makes an object of the class with this id, or returns null when no creator has it.
    static T* CreateObject(const std::uint32_t& a_id)
    {
        T* object = nullptr;
        ObjectCreator<T>* creator = GetSingleton().Find(a_id);
        if (creator) {
            object = creator->Create();
        }
        return object;
    }

private:
    ObjectCreator<T>* Find(const std::uint32_t& a_id)
    {
        const BSCRC32 idHash(a_id);
        if (table.entries) {
            typename CreatorTable<T>::Entry* entry = &table.entries[idHash.hashValue & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_id) {
                        return entry->Value;
                    }
                    entry = entry->pNext;
                } while (entry != table.sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t   unk00;  // 00
    CreatorTable<T> table;  // 08
};

// Makes a_holder hold a_object in place of its current object.
template <class T>
inline void Assign(BSTSmartPointer<T>& a_holder, T* a_object)
{
    if (a_object != a_holder.ptr) {
        T* held = a_holder.ptr;
        if (a_object) {
            _InterlockedIncrement(&a_object->refCount);  // the holders of an object live on several threads
        }
        a_holder.ptr = a_object;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }
}

// Reads objects that were stored with the id of their class.
template <class T>
struct StoredObjectLoader_79adb0
{
    static bool Load(LoadStream* a_stream, BSTSmartPointer<T>& a_object);
};

// An id of zero stands for no object. For any other id, makes an object of that class and lets it read itself.
template <class T>
bool StoredObjectLoader_79adb0<T>::Load(LoadStream* a_stream, BSTSmartPointer<T>& a_object)
{
    std::uint32_t id;
    a_stream->ReadId(&id);
    if (id != 0) {
        Assign(a_object, CreatorRegistry<T>::CreateObject(id));
        a_object.ptr->Load(a_stream);
    } else {
        Assign<T>(a_object, nullptr);
    }
    return true;
}

// The base classes of the stored objects. Only the place of Load among their virtual functions is known.
class StoredObject79adb0 : public CountedObject
{
public:
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Load(LoadStream* a_stream);  // 03
};
class StoredObject7acbf0 : public CountedObject
{
public:
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Load(LoadStream* a_stream);  // 04
};
class StoredObject11b8ac0 : public CountedObject
{
public:
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Load(LoadStream* a_stream);  // 03
};
class StoredObject11cc2b0 : public CountedObject
{
public:
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Load(LoadStream* a_stream);  // 08
};
class StoredObject11eb040 : public CountedObject
{
public:
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Load(LoadStream* a_stream);  // 04
};
class StoredObject12304c0 : public CountedObject
{
public:
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Load(LoadStream* a_stream);  // 05
};
