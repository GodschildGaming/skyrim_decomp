// Near miss: 76.44% | other
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling list bodies; this project's shared handle-lookup header; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; the list helpers adapted from the sibling list bodies cited in the header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x168b30 ExtraDataList::AddActivateRefChild
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, AddHead and the one-item list constructor follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54, :97, :81 and :15 (CC0-1.0), which the author opened while drafting; AddHead here has no null test of the new item and RemoveHead and Remove hand the node to an optional deleter (cookbook rule 72). BSSimpleList::Remove is the author's own; the author also opened momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:9115 (a Remove of another shape) and took nothing from it. The handle lookup, NiPointer and BSHandleRefObject bodies are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h. The origin check reports BSSimpleList::AddHead as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 and NiPointer::~NiPointer as similar to the two files cited in the Sibling source lines below (CC0-1.0); those files were not opened; nothing was adapted from them.
#include "include/168b30/ExtraDataList_168b30.h"

// Adds the given reference to the activate-children record, creating the record when the list has
// none. Links whose reference no longer resolves are dropped while the list is searched; a reference
// already linked is not added again.
void ExtraDataList::AddActivateRefChild(TESObjectREFR* childRef)
{
    AutoMemContext   context(0x61);
    BSWriteLockGuard guard(_lock);
    if (childRef) {
        ExtraActivateRefChildren* extra = static_cast<ExtraActivateRefChildren*>(GetByType(ExtraDataType::kActivateRefChildren));
        if (!extra) {
            extra = new ExtraActivateRefChildren();
            Add(extra);
        }

        bool                              found = false;
        const ObjectRefHandle             handle = childRef->CreateRefHandle();
        BSSimpleList<REF_ACTIVATE_DATA*>* prev = nullptr;
        BSSimpleList<REF_ACTIVATE_DATA*>* node = &extra->children;
        while (node && !node->IsEmpty() && !found) {
            REF_ACTIVATE_DATA* entry = node->item;
            if (entry->handle == handle) {
                found = true;
            } else {
                BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> linked(entry->handle);
                if (!linked) {
                    if (prev) {
                        prev->Remove(entry);
                        node = prev->next;
                    } else {
                        node->RemoveHead();
                    }
                    delete entry;
                } else {
                    prev = node;
                    node = node->next;
                }
            }
        }

        if (!found) {
            REF_ACTIVATE_DATA* added = new REF_ACTIVATE_DATA();
            added->handle = handle;
            const ExtraActivateRef* activateRef = static_cast<const ExtraActivateRef*>(childRef->extraList.GetByType(ExtraDataType::kActivateRef));
            if (activateRef && activateRef->parents.item) {
                const float parentDelay = activateRef->parents.item->delay;
                if (parentDelay > extra->activateChildrenTimer) {
                    added->delay = parentDelay;
                }
            }
            extra->children.AddHead(added);
        }
    }
}
