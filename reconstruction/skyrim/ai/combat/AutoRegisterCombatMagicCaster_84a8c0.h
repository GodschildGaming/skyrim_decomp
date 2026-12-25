// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; class names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterCombatMagicCaster, AutoRegisterCombatObject, AutoRegisterCreator, AutoRegisterFactory, CombatObject: EXE_RTTI
// CombatInventoryItemMagicT, CombatInventoryItemMagic, CombatInventoryItemShout, CombatInventoryItemStaff, CombatInventoryItemPotion, CombatInventoryItemScroll: EXE_RTTI
// CombatMagicCasterArmor, CombatMagicCasterBoundItem, CombatMagicCasterCloak, CombatMagicCasterDisarm, CombatMagicCasterInvisibility, CombatMagicCasterLight, CombatMagicCasterOffensive, CombatMagicCasterParalyze, CombatMagicCasterReanimate, CombatMagicCasterRestore, CombatMagicCasterScript, CombatMagicCasterStagger, CombatMagicCasterSummon, CombatMagicCasterTargetEffect, CombatMagicCasterWard: EXE_RTTI
// IBSTCreator, BSTDerivedCreator, BSTCreateFactoryManager, factories, Create, Destroy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObjectFactoryMap, GetSingleton, Insert, GetClassType, Register, unk00, Key, Size, Parent, Manager, Product, Inventory, Caster, a_key, a_factory, a_replaced, a_type, a_object, replaced: GUESS(low) STANDIN; the image keeps AutoRegisterCombatMagicCaster in an unnamed namespace
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatInventoryItemMagicT_838a30.h"

// Makes and destroys objects of one kind behind a common interface.
template <class T>
struct IBSTCreator
{
    virtual ~IBSTCreator() {}
    virtual T* Create() const = 0;
    virtual void Destroy(const T* a_object) const = 0;
};

template <class T, class I>
struct BSTDerivedCreator : public IBSTCreator<I>
{
    I* Create() const override;
    void Destroy(const I* a_object) const override;
};

// The creators of the combat objects by type id.
class CombatObjectFactoryMap
{
public:
    bool Insert(const std::uint32_t& a_key, const IBSTCreator<CombatObject>* const& a_factory, bool* a_replaced);  // callee at 0x80d6f0
};

template <class Key, class I, unsigned int Size>
class BSTCreateFactoryManager;

template <>
class BSTCreateFactoryManager<unsigned int, CombatObject, 256>
{
public:
    // The one manager, made at the first call.
    // noexcept: the callee only fills in its static object and registers the cleanup, so nothing in it throws. The
    // registrations' exception data agrees: it has no state for this call. guess: the original has the body in view instead.
    static BSTCreateFactoryManager* GetSingleton() noexcept;  // callee at 0x80dc90

    // Files a creator under its type id, taking the place of an earlier one.
    void Register(const std::uint32_t& a_type, const IBSTCreator<CombatObject>* a_factory)
    {
        bool replaced;
        factories.Insert(a_type, a_factory, &replaced);
    }

    std::uint64_t          unk00;      // 00
    CombatObjectFactoryMap factories;  // 08
};

// A creator that registers itself when it is made.
template <class Parent, class Manager>
class AutoRegisterFactory : public Parent
{
public:
    explicit AutoRegisterFactory(std::uint32_t a_type) { Manager::GetSingleton()->Register(a_type, this); }
};

template <class Product, class Manager>
struct AutoRegisterCreator : public AutoRegisterFactory<BSTDerivedCreator<Product, CombatObject>, Manager>
{
    explicit AutoRegisterCreator(std::uint32_t a_type) :
        AutoRegisterFactory<BSTDerivedCreator<Product, CombatObject>, Manager>(a_type)
    {
    }
};

template <class Product>
class AutoRegisterCombatObject : public AutoRegisterCreator<Product, BSTCreateFactoryManager<unsigned int, CombatObject, 256>>
{
public:
    AutoRegisterCombatObject() :
        AutoRegisterCreator<Product, BSTCreateFactoryManager<unsigned int, CombatObject, 256>>(Product::GetClassType())
    {
    }
};

// Registers a caster together with the five kinds of inventory item it can cast from.
template <class Caster>
class AutoRegisterCombatMagicCaster :
    public AutoRegisterCombatObject<Caster>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemMagic, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemShout, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemStaff, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemPotion, Caster>>,
    public AutoRegisterCombatObject<CombatInventoryItemMagicT<CombatInventoryItemScroll, Caster>>
{
public:
    AutoRegisterCombatMagicCaster();
};

// The work is all in the base classes.
template <class Caster>
AutoRegisterCombatMagicCaster<Caster>::AutoRegisterCombatMagicCaster()
{
}

class CombatMagicCasterArmor
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterBoundItem
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterCloak
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterDisarm
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterInvisibility
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterLight
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterOffensive
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterParalyze
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterReanimate
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterRestore
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterScript
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterStagger
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterSummon
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterTargetEffect
{
public:
    static std::uint32_t GetClassType();
};

class CombatMagicCasterWard
{
public:
    static std::uint32_t GetClassType();
};
