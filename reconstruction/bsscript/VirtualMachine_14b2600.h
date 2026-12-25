// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// AttachedScriptArray, AttachedObjectFinder, AttachedObjectFinder::AttachedObjectFinder, AttachedObjectFinder::className, AttachedObjectFinder::exactClass, AttachedObjectFinder::result: GUESS(low)
// a_object, a_handle, a_scripts, a_className, a_exactClass: GUESS(low); parameters
#pragma once

#include "bsscript/BSTHashMap_14b0e40.h"

namespace BSScript { class Object; }

// Lets go of a script object.
// noinline: the pinned image keeps both calls in the binding functions
template <>
BSTSmartPointer<BSScript::Object>::~BSTSmartPointer();  // callee at 0x383b70
// noinline: the pinned image keeps both calls in the binding functions
template <>
void BSTSmartPointer<BSScript::Object>::TryRelease(BSScript::Object* a_object);  // callee at 0x385410

#include "bsscript/VirtualMachine_14b0e40.h"

// Append a script object to an array of them.
// noinline: the pinned image keeps the calls
template <>
template <>
std::uint32_t BSTArray<BSTSmartPointer<BSScript::Object>>::push_back(BSScript::Object* a_object);  // callee at 0x14c2610
// noinline: the pinned image keeps the calls
template <>
std::uint32_t BSTArray<BSTSmartPointer<BSScript::Object>>::push_back(const BSTSmartPointer<BSScript::Object>& a_object);  // callee at 0x14c8d30

using AttachedScriptArray = BSTSmallSharedArray<BSScript::Internal::AttachedScript>;

// noinline: the pinned image keeps the call
template <>
bool BSTHashMap<VMHandle, AttachedScriptArray>::Remove(const VMHandle& a_handle, AttachedScriptArray& a_scripts);  // callee at 0x14ccf20

namespace BSScript
{
    namespace Internal
    {
        // Looks for a script object by the name of its class or of one of the parents.
        struct AttachedObjectFinder
        {
            AttachedObjectFinder(const NonNullString& a_className, bool a_exactClass) :
                className(a_className),
                exactClass(a_exactClass)
            {
            }

            NonNullString className;         // 00
            bool exactClass;                 // 08
            BSTSmartPointer<Object> result;  // 10
        };
        static_assert(sizeof(AttachedObjectFinder) == 0x18, "AttachedObjectFinder size");
    }
}
