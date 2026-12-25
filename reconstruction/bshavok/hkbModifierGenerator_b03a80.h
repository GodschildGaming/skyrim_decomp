// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject_b03a80, hkbBindable_b03a80, hkbNode_b03a80, hkbModifierGenerator_b03a80: EXE_RTTI STANDIN; views of the classes without the suffix, built from nothing instead of from loaded data
// hkbModifierGenerator_b03a80::sub_140A27C10: CRASHLOGGER_PDB(59818@2026.10.24)
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// hkRefPtr_b03a80, hkStringPtr_b03a80, hkEnum_b03a80, _storage, CloneState, kDefault, _ptr, _data, modifier, generator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ChildInfo_b03a80, ChildrenInfo_b03a80, EmptyArray_b03a80, SetSize, node, children, unk08, unk0A, a_modifier, a_generator, a_flags, a_info, kActiveOnly, kGeneratorsOnly, kHasOutput: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkBool.h"
#include "hkContainerHeapAllocator.h"
#include "hkReferencedObject_aa26b0.h"

// An enumeration kept in a smaller integer; storing a value runs a member function.
template <class Enum, class Storage>
struct hkEnum_b03a80
{
    hkEnum_b03a80(Enum a_value)
        : _storage(static_cast<Storage>(a_value))
    {
    }

    Storage _storage;  // 00
};

// A string pointer whose empty constructor is out of line.
class hkStringPtr_b03a80
{
public:
    hkStringPtr_b03a80();  // callee at 0xaa76c0

    char* _data;  // 00
};

// A pointer that takes a reference on the object it is given; the shared hkRefPtr has no constructor.
template <class T>
class hkRefPtr_b03a80
{
public:
    hkRefPtr_b03a80(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        _ptr = a_object;
    }

    hkRefPtr_b03a80(const hkRefPtr_b03a80& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddReference();
        }
        _ptr = a_rhs._ptr;
    }

    T* _ptr;  // 00
};

// An array that starts empty and owns no storage, and that can be given a size.
template <class T>
struct EmptyArray_b03a80 : public hkArray<T>
{
    EmptyArray_b03a80()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // Grows the storage to at least a_size elements when it is too small, then sets the size.
    void SetSize(std::int32_t a_size)
    {
        const std::int32_t capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_size < doubled ? doubled : a_size, sizeof(T));
        }
        this->_size = a_size;
    }
};

// A counted object with one reference and no known size; the shared hkReferencedObject has no constructor.
class hkReferencedObject_b03a80 : public hkReferencedObject
{
public:
    hkReferencedObject_b03a80()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }
};

// The bindable base of a behaviour node, as a new node starts it.
class hkbBindable_b03a80 : public hkReferencedObject_b03a80
{
public:
    hkbBindable_b03a80()
        : variableBindingSet(nullptr)
        , areBindablesCached(false)
    {
    }
    hkbBindable_b03a80(const hkbBindable_b03a80& a_rhs);

    void*                    variableBindingSet;  // 10
    EmptyArray_b03a80<void*> cachedBindables;     // 18
    hkBool                   areBindablesCached;  // 28
};

// A behaviour node with no name and no id. The shared hkbNode only has the constructor that keeps loaded data.
class hkbNode_b03a80 : public hkbBindable_b03a80
{
public:
    enum class CloneState : std::int32_t
    {
        kDefault = 0
    };

    hkbNode_b03a80()
        : userData(0)
        , id(-1)
        , cloneState(CloneState::kDefault)
    {
    }
    hkbNode_b03a80(const hkbNode_b03a80& a_rhs);  // callee at 0xadbd30

    std::uint64_t                           userData;    // 30
    hkStringPtr_b03a80                      name;        // 38
    std::int16_t                            id;          // 40
    hkEnum_b03a80<CloneState, std::uint8_t> cloneState;  // 42
};
static_assert(sizeof(hkbNode_b03a80) == 0x48, "hkbNode_b03a80 size");

// One child reported by a node.
struct ChildInfo_b03a80
{
    hkReferencedObject* node;   // 00
    std::uint16_t       unk08;  // 08
    bool                unk0A;  // 0A
};
static_assert(sizeof(ChildInfo_b03a80) == 0x10, "ChildInfo_b03a80 size");

// The children of a node, and one flag about the whole set.
struct ChildrenInfo_b03a80
{
    EmptyArray_b03a80<ChildInfo_b03a80>* children;  // 00
    std::uint16_t                        unk08;     // 08
    bool                                 unk0A;     // 0A
};

// A generator whose output goes through a modifier; the shared views leave the two pointers out.
class hkbModifierGenerator_b03a80 : public hkbNode_b03a80
{
public:
    static constexpr std::uint64_t kHasOutput = 1;
    static constexpr std::int32_t  kActiveOnly = 1;
    static constexpr std::int32_t  kGeneratorsOnly = 2;

    hkbModifierGenerator_b03a80(hkReferencedObject* a_modifier, hkReferencedObject* a_generator);  // compared: 0xb03a80
    hkbModifierGenerator_b03a80(const hkbModifierGenerator_b03a80& a_rhs);                         // compared: 0xb03b30

    void sub_140A27C10(std::int32_t a_flags, ChildrenInfo_b03a80& a_info);  // compared: 0xb03bb0

    hkRefPtr_b03a80<hkReferencedObject> modifier;   // 48
    hkRefPtr_b03a80<hkReferencedObject> generator;  // 50
};
static_assert(offsetof(hkbModifierGenerator_b03a80, modifier) == 0x48, "hkbModifierGenerator_b03a80::modifier offset");
static_assert(sizeof(hkbModifierGenerator_b03a80) == 0x58, "hkbModifierGenerator_b03a80 size");
