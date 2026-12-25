// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below and through the included headers; CrashLogger PDB names through GASGlobalContext.h).
// Code origin: written from the pinned image listing, following the merged reconstruction/thirdparty/scaleform/ASObjecte55d40 (0xe55d40), which compares a name with two other built-in names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdb17e0 ASObjectdb17e0::GASObjectInterface_0A
// CI hash: 0xdb17e0 ?GASObjectInterface_0A@ASObjectdb17e0@@QEAA_NPEAVGASStringContext@@AEBUGASString@@AEBVGASValue@@PEBX@Z
// Adapted bodies: the two name tests follow reconstruction/thirdparty/scaleform/ASObjecte55d40.cpp (0xe55d40).
#include "ASObjectdb17e0.h"

// Returns true without doing anything for the two built-in names and leaves every other name to the base object.
// From version 7 on a name is compared as the same interned string, before that through its lower-case twin.
bool ASObjectdb17e0::GASObjectInterface_0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value, const void* a_memberFlags)
{
    if (NameMatches(a_name, a_context->globalContext->builtins[kBuiltin126], a_context->version > 6) ||
        NameMatches(a_name, a_context->globalContext->builtins[kBuiltin127], a_context->version > 6)) {
        return true;
    }
    return ObjectInterfaced14300::GASObjectInterface_0A(a_context, a_name, a_value, a_memberFlags);
}
