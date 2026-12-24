// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations through the included shared headers; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction0, Actor, BGSLocation, BGSScene, IngredientItem, SpellItem, TESFaction, TESForm, TESNPC, TESObjectCELL, TESObjectREFR, TESQuest: EXE_RTTI; the template and its arguments, as the run-time type information records them
// MarshallAndDispatch, NativeFunctionBase, IVirtualMachine, Variable, StackFrame, Stack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// Stub, stub, callback, success: GUESS(low); as in the included NativeFunction0.h
// CrashLogger gives 0xa0eef0 the name of a Havok class function; the virtual table that holds it is that of the class named here.
#pragma once

#include "NativeFunction0.h"
#include "NativeFunction1_a59550.h"

class Actor;
class BGSLocation;
class BGSScene;
class IngredientItem;
class SpellItem;
class TESFaction;
class TESForm;
class TESNPC;
class TESObjectCELL;
class TESObjectREFR;
class TESQuest;

namespace BSScript
{
    // A native function with no arguments that returns a bool. It keeps a success flag, as the version that returns
    // nothing does; the general template returns early instead and gives other code.
    template <class Base>
    class NativeFunction0<Base, bool> : public NativeFunctionBase
    {
    public:
        using Stub = bool (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                bool value = callback(&a_vm, a_stackID, base);
                Variable result = PackObject(value, a_vm);
                a_resultValue = result;
            } else {
                success = false;
            }
            return success;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<Actor, bool>;
    extern template class NativeFunction0<BGSLocation, bool>;
    extern template class NativeFunction0<BGSScene, bool>;
    extern template class NativeFunction0<IngredientItem, bool>;
    extern template class NativeFunction0<SpellItem, bool>;
    extern template class NativeFunction0<TESFaction, bool>;
    extern template class NativeFunction0<TESForm, bool>;
    extern template class NativeFunction0<TESNPC, bool>;
    extern template class NativeFunction0<TESObjectCELL, bool>;
    extern template class NativeFunction0<TESObjectREFR, bool>;
    extern template class NativeFunction0<TESQuest, bool>;
}
