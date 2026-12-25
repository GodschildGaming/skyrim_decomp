// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3b9c70 AnimIdleLists::CollectIdles3b9c70
// CI hash: 0x3b9c70 ?CollectIdles3b9c70@AnimIdleLists@@QEAAXPEAXPEBUIndexedEntry@@PEAUTESIdleFormResultList@@0@Z
// Adapted bodies: none
#include "AnimIdleLists_3b9c70.h"

// Collects the idles below the form the entry selects from the subject's list.
void AnimIdleLists::CollectIdles3b9c70(void* a_subject, const IndexedEntry* a_entry, TESIdleFormResultList* a_results,
                                       void* a_target)
{
    NiFormArray* list = FindList3b8e80(a_subject);
    if (list) {
        TESForm* form = list->GetFormAt(a_entry->arrayIndex);
        if (form) {
            IdleQueryData query;
            query.subject = a_subject;
            query.results = a_results;
            query.target = a_target;
            // The merged list declares its elements as plain forms; these lists hold idle forms.
            TESIdleForm::CollectMatchingIdles(reinterpret_cast<TESIdleForm*>(form), &query);
        }
    }
}
