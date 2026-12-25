// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: InsertLocals is an original reconstruction from the pinned image listing; GetParam is adapted from the merged units BSScript__NF_util__NativeFunctionBase_14a9a10 (the body) and bsscript/ScriptFunction_14e5250 (the class).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e5370 BSScript::Internal::ScriptFunction::GetParam
// 0x14e5460 BSScript::Internal::ScriptFunction::InsertLocals
// CI hash: 0x14e5370 ?GetParam@ScriptFunction@Internal@BSScript@@UEBAXIAEAVBSFixedString@@AEAVTypeInfo@3@@Z
// CI hash: 0x14e5460 ?InsertLocals@ScriptFunction@Internal@BSScript@@UEAAXPEAVStackFrame@3@@Z
// Adapted bodies: reconstruction/unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9a10.cpp
#include "ScriptFunction_14e5370.h"

// Writes the name and type of parameter a_idx, or those of the invalid entry when the index is past the last parameter.
void BSScript::Internal::ScriptFunction::GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const
{
    const VDescEntry& entry = (a_idx < descTable.paramCount) ? descTable.entries[a_idx] : VDescTable::GetInvalidEntry();
    a_nameOut.Copy(entry.name);
    a_typeOut.raw = entry.type;
}

// Gives every local variable of the frame an empty value of its described type. The parameters before them are already filled in.
void BSScript::Internal::ScriptFunction::InsertLocals(StackFrame* a_frame)
{
    const std::uint32_t page = a_frame->parent->GetPageForFrame(a_frame);
    for (std::uint32_t i = descTable.paramCount; i < descTable.totalEntries; ++i) {
        TypeInfo type(TypeInfo::kNone);
        type.raw = descTable.GetEntry(i).type;
        const Variable empty(type);
        Variable& local = a_frame->parent->GetStackFrameVariable(a_frame, i, page);
        local = empty;
    }
}
