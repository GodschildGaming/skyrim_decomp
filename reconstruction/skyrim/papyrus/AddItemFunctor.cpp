// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa415c0 SkyrimScript::AddItemFunctor::operator()
// 0xa41720 SkyrimScript::AddItemFunctor::SaveImpl
// CI hash: 0xa415c0 ??RAddItemFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// CI hash: 0xa41720 ?SaveImpl@AddItemFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "AddItemFunctor.h"

namespace SkyrimScript
{
    // Adds the item to the reference. A form that is itself a reference is added as one, with a warning when the count
    // is not one; any other form is added by count. Logs an error when the item or the reference is gone. Returns no
    // value.
    BSScript::Variable AddItemFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(unk10);
        if (ref) {
            TESForm* const form = TESForm::LookupByID(unk14);
            if (form) {
                TESObjectREFR* const added = form->AsReference();
                if (added) {
                    if (unk18 != 1) {
                        vm->TraceStack(g_text19aabe0, GetStackID(), BSScript::Severity::kWarning);
                    }
                    Functiona564c0(ref.get(), added, unk1C, GetStackID(), vm.get());
                } else {
                    Functiona56220(ref.get(), form, unk18, unk1C, GetStackID(), vm.get());
                }
            } else {
                vm->TraceStack(g_text19aac38, GetStackID());
            }
        } else {
            vm->TraceStack(g_text19aac60, GetStackID());
        }
        return BSScript::NoneVariable();
    }

    // Writes the base data, then the reference, the form ID, the count and unk1C as a byte. Stops at the first write
    // that fails and returns whether all of them worked.
    bool AddItemFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool saved = DelayFunctor::SaveImpl(a_storage);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, unk10);
        saved = saved && GameScript::WriteFormIDToSave(a_storage, unk14);
        saved = saved && WriteValue_9b0ce0(a_storage, unk18) == 0;
        saved = saved && a_storage.WriteValue(unk1C) == 0;
        return saved;
    }
}
