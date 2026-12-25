// Source exposure: mixed (CrashLogger PDB names; community declarations through the merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26dab0 TESFlora_26dab0::GetActivateText
// CI hash: 0x26dab0 ?GetActivateText@TESFlora_26dab0@@QEAA_NPEAVObjectReference_26dab0@@AEAVActivateText_26dab0@@@Z
#include "TESFlora_26dab0.h"

namespace
{
    // The verb on the first line, the name on the second.
    inline void WriteVerbAndName(ActivateText_26dab0& a_text, const char* a_verb, ObjectReference_26dab0* a_reference)
    {
        FormatText127190(&a_text, "%s\n%s", a_verb, a_reference->GetDisplayFullName());
    }
}

// Writes the verb and the plant's name when there is something to pick; the plant's own text wins when picking is no crime.
bool TESFlora_26dab0::GetActivateText(ObjectReference_26dab0* a_reference, ActivateText_26dab0& a_text)
{
    if (produceForm.produceItem && !a_reference->IsHarvested()) {
        if (a_reference->IsCrimeToActivate()) {
            WriteVerbAndName(a_text, g_activateVerbSteal20ad268, a_reference);
            return true;
        }
        if (Function27a320(a_reference, a_text, nullptr) && a_text.size != 0) {
            return true;
        }
        WriteVerbAndName(a_text, a_reference->IsCrimeToActivate() ? g_activateVerbSteal20ad268 : g_activateVerbHarvest20aecf0, a_reference);
        return true;
    }
    return false;
}
