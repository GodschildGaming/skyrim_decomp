// Near miss: 82.68% | other
// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; one FNV sibling name, taken over from a merged header of this repository, the sibling file not opened; an FO4 PDB name via the shared AutoMemContext header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x343190 Script::Load
// Adapted bodies: none known; AutoMemContext comes from the shared header, which carries its own credit
#include "include/343190/Script_343190.h"

// Reads a script record: editor ID, header, compiled data, variables, referenced objects and the parent quest.
bool Script::Load(TESFile* a_mod)
{
    ScriptVariable* variable = nullptr;
    if (a_mod->GetFormType() != kScriptFormType) {
        return false;
    }

    PrepareLoad(*a_mod);
    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        std::uint32_t questID;
        std::uint32_t refID;
        std::uint32_t referenceID;
        switch (chunkID) {
        case kEditorIDChunk:
        {
            AutoMemContext context(0x65);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
            void* editorID = buffer.QPtr();
            a_mod->ReadData(editorID, 0x200);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case kScriptDataChunk:
            LoadScriptData(a_mod);
            break;
        case kObjectBoundsChunk:
            LoadObjectBound(a_mod);
            break;
        case kHeaderChunk:
            a_mod->ReadData(&header, sizeof(header));
            if (a_mod->isBigEndian) {
                header.SwapBytes();
            }
            break;
        case kCompiledDataChunk:
        {
            const std::int32_t size = a_mod->actualChunkSize;
            data = static_cast<char*>(GetMemoryManager()->Allocate(size, 0, false));
            std::memset(data, 0, size);
            a_mod->Function1cdf30(data);
            break;
        }
        case kLocalDataChunk:
            variable = new ScriptVariable;
            variable->ReadLocalData(a_mod);
            variables.AddLast(variable, nullptr, nullptr);
            break;
        case kVariableNameChunk:
            if (variable) {
                variable->ReadName(a_mod);
            }
            break;
        case kObjectRefChunk:
        case kVariableRefChunk:
        {
            auto* refObject = new SCRIPT_REFERENCED_OBJECT;
            a_mod->ReadData(&refID, 4);
            if (a_mod->isBigEndian) {
                refID = _byteswap_ulong(refID);  // swap bytes of a big-endian value
            }
            if (chunkID == kObjectRefChunk) {
                // The form ID stands in for the form until the script is initialised.
                refObject->form = reinterpret_cast<TESForm*>(static_cast<std::uintptr_t>(refID));
            } else {
                refObject->variableID = refID;
            }
            refObjects.Append(refObject);
            break;
        }
        case kQuestChunk:
            questID = 0;
            a_mod->ReadData(&questID, 4);
            if (a_mod->isBigEndian) {
                questID = _byteswap_ulong(questID);  // swap bytes of a big-endian value
            }
            // The form ID stands in for the quest until the form is initialised.
            parentQuest = reinterpret_cast<TESQuest*>(static_cast<std::uintptr_t>(questID));
            break;
        case kReferenceChunk:
            // The value is read past and not kept.
            a_mod->ReadData(&referenceID, 4);
            if (a_mod->isBigEndian) {
                referenceID = _byteswap_ulong(referenceID);  // swap bytes of a big-endian value
            }
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
