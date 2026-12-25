// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14e1790 BSScript::LinkerProcessor::MatchesFunctionOf
// CI hash: 0x14e1790 ?MatchesFunctionOf@LinkerProcessor@BSScript@@QEBA_NPEBVIFunction@2@PEBVObjectTypeInfo@2@_N@Z
// 0x14e1900 BSScript::LinkerProcessor::HaveSameSignature
// CI hash: 0x14e1900 ?HaveSameSignature@LinkerProcessor@BSScript@@QEBA_NPEBVIFunction@2@0@Z
// 0x14e3750 BSScript::CheckOverriddenFunction::operator()
// CI hash: 0x14e3750 ??RCheckOverriddenFunction@BSScript@@QEAA?AW4ForEachResult@BSContainer@@PEBVIFunction@1@@Z
// 0x14e3d00 BSScript::CheckStateFunction::operator()
// CI hash: 0x14e3d00 ??RCheckStateFunction@BSScript@@QEAA?AW4ForEachResult@BSContainer@@PEBVIFunction@1@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); TypeInfo constructor and operator== (src/RE/T/TypeInfo.cpp:12 and :45) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "LinkerProcessor_14e1790.h"

namespace BSScript
{
    // Compares with the function of the class itself, or else with what the parent class answers. Without any function the
    // answer is whether it may be missing.
    // NOTE: a parent that answers no counts as a parent without the function. When the function may be missing, a wrong
    // signature is therefore noticed only in a_type itself, not further up.
    bool LinkerProcessor::MatchesFunctionOf(const IFunction* a_function, const ObjectTypeInfo* a_type, bool a_mustExist) const
    {
        bool found = false;
        bool matches = false;
        BSTSmartPointer<IFunction> other;
        if (a_type->GetMemberFunction(emptyStateName33d3b50, a_function->GetName(), other, true)) {
            found = true;
            matches = other && HaveSameSignature(a_function, other.get());
        }
        BSTSmartPointer<ObjectTypeInfo> parent;
        parent = a_type->parentTypeInfo;
        if (!found && parent) {
            matches = MatchesFunctionOf(a_function, parent.get(), a_mustExist);
            found = matches;
        }
        if (a_mustExist) {
            return found && matches;
        }
        return found ? matches : true;
    }

    // Parameter names do not matter.
    // noinline: 0x14e1790, 0x14e1a30 and 0x14e3890 all call the separate function
    __declspec(noinline) bool LinkerProcessor::HaveSameSignature(const IFunction* a_lhs, const IFunction* a_rhs) const
    {
        if (a_lhs->GetReturnType() == a_rhs->GetReturnType() && a_lhs->GetIsStatic() == a_rhs->GetIsStatic() && a_lhs->GetParamCount() == a_rhs->GetParamCount()) {
            bool same = true;
            for (std::uint32_t index = 0; same && index < a_lhs->GetParamCount(); ++index) {
                NonNullString name;
                TypeInfo lhsType(TypeInfo::kNone);
                TypeInfo rhsType(TypeInfo::kNone);
                a_lhs->GetParam(index, name, lhsType);
                a_rhs->GetParam(index, name, rhsType);
                same = lhsType == rhsType;
            }
            return same;
        }
        return false;
    }

    // Reports a function whose signature differs from the one it overrides, and goes on.
    BSContainer::ForEachResult CheckOverriddenFunction::operator()(const IFunction* a_function)
    {
        BSTSmartPointer<ObjectTypeInfo> parent;
        parent = type->parentTypeInfo;
        if (!linker->MatchesFunctionOf(a_function, parent.get(), false)) {
            AutoMemContext context(kScriptGeneralContext);
            char message[1024];
            FormatString(message, sizeof(message), overriddenSignatureMessage, a_function->GetName().value, type->name.value, parent->name.value);
            linker->errorHandler->PostError(message, ErrorLogger::Severity::kError);
            failed = true;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    // Reports a state function that the class does not have outside its states, or has with another signature, and goes on.
    BSContainer::ForEachResult CheckStateFunction::operator()(const IFunction* a_function)
    {
        if (!linker->MatchesFunctionOf(a_function, type, true)) {
            AutoMemContext context(kScriptGeneralContext);
            char message[1024];
            FormatString(message, sizeof(message), stateFunctionMessage, a_function->GetName().value, a_function->GetStateName().value, type->name.value);
            linker->errorHandler->PostError(message, ErrorLogger::Severity::kError);
            failed = true;
        }
        return BSContainer::ForEachResult::kContinue;
    }
}
