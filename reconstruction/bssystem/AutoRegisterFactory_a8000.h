// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: adapted from the merged AutoRegisterFactory.h, which declares the same classes without the constructors written here; the constructors are original, from the pinned image listing. The form follows bssystem/BSTCreateFactoryManager_81cd0.h, an own header not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterFactory_a8000, AutoRegisterCreator_a8000, AutoRegisterPathing_a8000, AutoRegisterSmartPtrDerivedPathingType_a8000: EXE_RTTI; the names without the suffix
// KeyType, Base, a_key: GUESS(low)
#pragma once

#include "AutoRegisterFactory_1c710.h"

// The merged registration classes lack the constructors that take the key, so the ones below repeat them with a suffix.
// AutoRegisterFactory_1c710.h serves managers whose registrations contain the accessor; it converts the manager to its
// table with a null test, which the registrations here do not have.
template <class Parent, class Manager>
class AutoRegisterFactory_a8000 : public Parent
{
public:
    typedef typename FactoryTable_1c710<Manager>::KeyType KeyType;

    // Adds the new object to its manager under the key.
    explicit AutoRegisterFactory_a8000(const KeyType& a_key) { FactoryManager_1c710<Manager>::GetSingleton()->Insert(a_key, this); }
};

template <class T, class Manager>
class AutoRegisterCreator_a8000 : public AutoRegisterFactory_a8000<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>
{
public:
    typedef AutoRegisterFactory_a8000<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager> Base;

    explicit AutoRegisterCreator_a8000(const typename Base::KeyType& a_key) : Base(a_key) {}
};

template <class T, class Manager>
class AutoRegisterPathing_a8000 : public AutoRegisterCreator_a8000<T, Manager>
{
public:
    typedef AutoRegisterCreator_a8000<T, Manager> Base;

    explicit AutoRegisterPathing_a8000(const typename Base::KeyType& a_key) : Base(a_key) {}
};

template <class T, class I, unsigned int Size>
class AutoRegisterSmartPtrDerivedPathingType_a8000 : public AutoRegisterCreator_a8000<T, BSTSmartPointerPathingFactoryManager<I, Size>>
{
public:
    typedef AutoRegisterCreator_a8000<T, BSTSmartPointerPathingFactoryManager<I, Size>> Base;

    explicit AutoRegisterSmartPtrDerivedPathingType_a8000(const typename Base::KeyType& a_key) : Base(a_key) {}
};
