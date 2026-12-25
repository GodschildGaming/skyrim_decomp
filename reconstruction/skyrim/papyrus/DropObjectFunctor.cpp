// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa434a0 SkyrimScript::DropObjectFunctor::operator()
// CI hash: 0xa434a0 ??RDropObjectFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "DropObjectFunctor.h"

namespace SkyrimScript
{
    // Drops the items and returns the dropped reference as a script value. Logs an error and returns an empty one when
    // the reference or the item is gone, or the item is not a bound object.
    BSScript::Variable DropObjectFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(dropper);
        TESObjectREFR*          dropped = nullptr;
        if (!ref) {
            vm->TraceStack(g_text19aadc0, GetStackID());
        } else {
            TESForm* const form = TESForm::LookupByID(itemToDrop);
            if (!form) {
                vm->TraceStack(g_text19aade0, GetStackID());
            } else if (form->IsBoundObject()) {
                dropped = RefrPointer17ed00(ref->RemoveItem(static_cast<TESBoundObject*>(form), countToDrop, ITEM_REMOVE_REASON::kDropping, nullptr, nullptr)).get();
            } else {
                WritePapyrusLog(form, g_text19aae00, vm.get(), GetStackID(), BSScript::Severity::kError);
            }
        }
        return BSScript::PackObject(dropped, *vm.get());
    }
}
