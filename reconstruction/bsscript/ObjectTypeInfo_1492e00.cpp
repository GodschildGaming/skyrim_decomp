// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1492e00 BSScript::ObjectTypeInfo::GetVariableName
// CI hash: 0x1492e00 ?GetVariableName@ObjectTypeInfo@BSScript@@QEBA_NAEAVBSFixedString@@I@Z
// Adapted bodies: through its header GetUserFlagIter and GetVariableIter (src/RE/O/ObjectTypeInfo.cpp:68 and :89) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) and CountVariables from the merged bsscript/ObjectTypeInfo_1492b90.cpp (CC0-1.0).
#include "ObjectTypeInfo_1492e00.h"

namespace BSScript
{
    // The name of a variable. The variables of the parent classes come first, as far as those are linked without errors.
    bool ObjectTypeInfo::GetVariableName(BSFixedString& a_out, std::uint32_t a_index) const
    {
        AutoMemContext context(kScriptGeneralContext);
        const ObjectTypeInfo* const parent = parentTypeInfo.get();
        const std::uint32_t inherited = parent ? parent->CountVariables() : 0;
        bool found = false;
        if (a_index < inherited) {
            found = parent->GetVariableName(a_out, a_index);
        } else if (a_index < inherited + variableCount) {
            a_out = GetVariableIter()[a_index - inherited].name;
            found = true;
        }
        return found;
    }
}
