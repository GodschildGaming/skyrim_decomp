// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Objab06c0, Objab06c0::GetObjectSize, Objab06c0::unk00, Objab06c0::unk08, Objab06c0::unk10, Objab06c0::classes, Objab06c0::lookUpClasses: GUESS(low) STANDIN; the owner is not known
// ClassTableab06c0, ClassTableab06c0::Slot00, ClassTableab06c0::Slot01, ClassTableab06c0::Slot02, ClassTableab06c0::Slot03, ClassTableab06c0::FindClass, Classab06c0, Classab06c0::GetSize_ab1cb0, a_object, size, objectClass: GUESS(low) STANDIN
// hkReferencedObject, memSizeAndFlags: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"

// guess: the description of a class. The merged Ownerab1cb0 models the same leaf as a virtual member; here it is called directly.
class Classab06c0
{
public:
    std::int32_t GetSize_ab1cb0() const;  // callee at 0xab1cb0, declared only
};

// guess: a table that finds the class of an object.
class ClassTableab06c0
{
public:
    virtual void Slot00();                                                // 00
    virtual void Slot01();                                                // 01
    virtual void Slot02();                                                // 02
    virtual void Slot03();                                                // 03
    virtual const Classab06c0* FindClass(const hkReferencedObject* a_object);  // 04
};

class Objab06c0
{
public:
    // The size recorded in the object, or else the size its class gives; 0 when neither is known.
    std::int32_t GetObjectSize(const hkReferencedObject* a_object);  // compared: 0xab06c0

    std::uint64_t      unk00;          // 00
    std::uint64_t      unk08;          // 08
    std::uint64_t      unk10;          // 10
    ClassTableab06c0*  classes;        // 18
    bool               lookUpClasses;  // 20
};
static_assert(offsetof(Objab06c0, classes) == 0x18, "classes offset");
static_assert(offsetof(Objab06c0, lookUpClasses) == 0x20, "lookUpClasses offset");
