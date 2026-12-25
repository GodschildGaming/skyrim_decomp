// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimIdleLists, AnimIdleLists::FindList3b8e80, AnimIdleLists::CollectIdles3b9c70, a_subject, a_entry, a_results, a_target, list, form, query: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiFormArray_3b9be0.h"
#include "../../unmapped/support/TESIdleForm_3ba220.h"

// Keeps a list of idle forms for each kind of subject.
class AnimIdleLists
{
public:
    NiFormArray* FindList3b8e80(void* a_subject);  // callee at 0x3b8e80

    void CollectIdles3b9c70(void* a_subject, const IndexedEntry* a_entry, TESIdleFormResultList* a_results,
                            void* a_target);  // compared: 0x3b9c70
};
