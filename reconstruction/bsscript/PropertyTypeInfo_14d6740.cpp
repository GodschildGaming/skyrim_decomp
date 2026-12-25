// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; the class layout in one Fallout 4 sibling file).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1496290 BSScript::PropertyTypeInfo::PropertyTypeInfo
// CI hash: 0x1496290 ??0PropertyTypeInfo@BSScript@@QEAA@AEBU01@@Z
// 0x1496330 BSScript::PropertyTypeInfo::PropertyTypeInfo
// CI hash: 0x1496330 ??0PropertyTypeInfo@BSScript@@QEAA@XZ
// 0x14d6740 BSScript::PropertyTypeInfo::GetGetFunction
// CI hash: 0x14d6740 ?GetGetFunction@PropertyTypeInfo@BSScript@@QEBAXAEAV?$BSTSmartPointer@VIFunction@BSScript@@@@@Z
// 0x14d68c0 BSScript::PropertyTypeInfo::GetSetFunction
// CI hash: 0x14d68c0 ?GetSetFunction@PropertyTypeInfo@BSScript@@QEBAXAEAV?$BSTSmartPointer@VIFunction@BSScript@@@@@Z
// 0x14e3f20 BSTScatterTable<NonNullString, BSScript::PropertyTypeInfo>::ConstructEntry
// CI hash: 0x14e3f20 ?ConstructEntry@?$BSTScatterTable@VNonNullString@@UPropertyTypeInfo@BSScript@@@@SAXPEAUEntry@1@0AEBVNonNullString@@AEBUPropertyTypeInfo@BSScript@@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); TypeInfo constructor (src/RE/T/TypeInfo.cpp:12) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_d_f4.cpp:415 declares AutoPropGetFunction with the same members (CC0-1.0); its layout was seen while drafting, no body was adapted from it
#include "PropertyTypeInfo_14d6740.h"

namespace BSScript
{
    // Copies every member; the two functions are shared.
    PropertyTypeInfo::PropertyTypeInfo(const PropertyTypeInfo&) = default;

    // An unnamed property without a type, functions or a variable.
    PropertyTypeInfo::PropertyTypeInfo() :
        type(TypeInfo::kNone),
        permissions(0),
        autoVarIndex(kNoVariable),
        userFlags(0),
        docString(ClassTypeLeaf17eed0::QClassType())
    {
    }

    // The function that reads the property. An automatic property gets a new one that reads its variable.
    void PropertyTypeInfo::GetGetFunction(BSTSmartPointer<IFunction>& a_out) const
    {
        if (getFunction) {
            a_out = getFunction;
        } else if (autoVarIndex != kNoVariable) {
            AutoMemContext context(kScriptGeneralContext);
            a_out.reset(new Internal::AutoPropGetFunction(parentObjName, propertyName, type, autoVarIndex));
        }
    }

    // The function that writes the property. An automatic property gets a new one that writes its variable.
    void PropertyTypeInfo::GetSetFunction(BSTSmartPointer<IFunction>& a_out) const
    {
        if (setFunction) {
            a_out = setFunction;
        } else if (autoVarIndex != kNoVariable) {
            AutoMemContext context(kScriptGeneralContext);
            a_out.reset(new Internal::AutoPropSetFunction(parentObjName, propertyName, type, autoVarIndex));
        }
    }
}

// Fills an unused entry. The exception clean-up treats the key of this table as a NonNullString.
template <class Key, class T>
void BSTScatterTable<Key, T>::ConstructEntry(Entry* a_entry, Entry* a_next, const Key& a_key, const T& a_value)
{
    new (a_entry) Entry{ a_key, a_value, a_next };
}

template void BSTScatterTable<NonNullString, BSScript::PropertyTypeInfo>::ConstructEntry(Entry*, Entry*, const NonNullString&, const BSScript::PropertyTypeInfo&);
