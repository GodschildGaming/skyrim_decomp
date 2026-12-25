// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1490600 BSScript::Variable::GetString
// CI hash: 0x1490600 ?GetString@Variable@BSScript@@QEBAAEBVBSFixedString@@XZ
// 0x1490780 BSScript::Variable::GetObject
// CI hash: 0x1490780 ?GetObject@Variable@BSScript@@QEBAAEBV?$BSTSmartPointer@VObject@BSScript@@@@XZ
// 0x14909a0 BSScript::Variable::GetArray
// CI hash: 0x14909a0 ?GetArray@Variable@BSScript@@QEBAAEBV?$BSTSmartPointer@VArray@BSScript@@@@XZ
// Adapted bodies: through the included headers TypeInfo::GetUnmangledRawType, IsArray, IsLiteralArray, IsObject and IsString (src/RE/T/TypeInfo.cpp:91 to :154); a BSTSmartPointer constructor (include/RE/B/BSTSmartPointer.h:59) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "Variable_1490600.h"

namespace BSScript
{
    // The text of the value, or the empty string when it holds none.
    const BSFixedString& Variable::GetString() const
    {
        static const NonNullString empty;
        if (varType.IsString() && value.str.value) {
            return value.str;
        }
        return empty;
    }

    // The script object of the value, or a null pointer when it holds none.
    const BSTSmartPointer<Object>& Variable::GetObject() const
    {
        static const BSTSmartPointer<Object> none(nullptr);
        return varType.IsObject() ? value.obj : none;
    }

    // The array of the value, or a null pointer when it holds none.
    const BSTSmartPointer<Array>& Variable::GetArray() const
    {
        static const BSTSmartPointer<Array> none(nullptr);
        return varType.IsArray() ? value.arr : none;
    }
}
