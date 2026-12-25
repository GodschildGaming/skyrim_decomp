// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the twin 0xa17610 (bsscript/NativeFunction1_a17610); its helpers follow the merged units bsscript/NativeFunction1_a59620 (0xa59620) and bsscript/NativeFunction2_a62090 (0xa62090).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ResolveReference has the steps of UnpackObject in IVirtualMachine.h, which follows UnpackHandle and Object::Resolve in CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp and src/RE/O/Object.cpp (MIT).
// BGSRefAlias, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// ResolveReference, UnpackArgument, NoneVariable: GUESS(low); ResolveReference is named like its counterpart in NativeFunction1_a59620.h, the other two are declared by NativeFunctionBase.h
#pragma once

#include "NativeFunction1.h"
#include "BGSRefAlias_a1c150.h"
#include "TESObjectREFR_9d2430.h"

namespace BSScript
{
    // Reads the reference a script value stands for; null unless it is an object whose handle is of that type and
    // still refers to a live object.
    inline TESObjectREFR* ResolveReference(Variable& a_value)
    {
        TESObjectREFR* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr && g_objectHandlePolicy->HandleIsType(TESObjectREFR::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<TESObjectREFR*>(g_objectHandlePolicy->GetObjectForHandle(TESObjectREFR::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline TESObjectREFR* UnpackArgument<TESObjectREFR*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveReference(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // The shared value that stands for "no value", built on first use.
    inline const Variable& NoneVariable()
    {
        static Variable none;
        return none;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<BGSRefAlias, void, TESObjectREFR*>;
}
