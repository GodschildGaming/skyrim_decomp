// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x149c130 BSScript::Array::LoadElements
// CI hash: 0x149c130 ?LoadElements@Array@BSScript@@SA_NPEAV12@PEBVBSStorage@@PEAVIVMSaveLoadInterface@2@PEAVIVirtualMachine@2@PEA_N@Z
// Adapted bodies: the constructors and the destructor of Variable (src/RE/V/Variable.cpp:18 to :42) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "Array_149c130.h"

namespace BSScript
{
    // Stops at the first element that cannot be read and reports it. No array counts as read.
    bool Array::LoadElements(Array* a_array, const BSStorage* a_storage, IVMSaveLoadInterface* a_saveLoad, IVirtualMachine* a_vm, bool* a_unk)
    {
        AutoMemContext context(kScriptValueContext);
        bool loaded = true;
        if (a_array) {
            for (std::uint32_t index = 0; loaded && index < a_array->size; ++index) {
                Variable element;
                loaded = element.Load(a_storage, a_saveLoad, a_vm, a_unk);
                if (loaded) {
                    a_array->values[index].Assign(element);
                } else {
                    char message[1024];
                    FormatString(message, sizeof(message), elementLoadMessage, index, a_saveLoad->GetHandleForArray(a_array));
                    a_vm->FormatAndPostMessage(message, ErrorLogger::Severity::kError);
                }
            }
        }
        return loaded;
    }
}
