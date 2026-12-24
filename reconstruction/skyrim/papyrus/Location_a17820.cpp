// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa17820 papyrus::Location::GetRefTypeAliveCount
// CI hash: 0xa17820 ?GetRefTypeAliveCount@Location@papyrus@@SAIPEAVVM@@IPEAVBGSLocation@@PEAVBGSLocationRefType@@@Z
// 0xa17880 papyrus::Location::GetRefTypeDeadCount
// CI hash: 0xa17880 ?GetRefTypeDeadCount@Location@papyrus@@SAIPEAVVM@@IPEAVBGSLocation@@PEAVBGSLocationRefType@@@Z
// Adapted bodies: none.
#include "Location_a17820.h"

// Script native: counts the living references of one type in the location. Without a type it reports an error and returns 0.
std::uint32_t papyrus::Location::GetRefTypeAliveCount(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocationRefType* a_refType)
{
    std::uint32_t count = 0;
    if (a_refType) {
        count = a_self->Function29a870(a_refType, 0, false, nullptr, true, 0);
    } else {
        a_vm->TraceStack(kText199adc0, a_stackId, Severity::kError);
    }
    return count;
}

// Script native: counts the dead references of one type in the location. Without a type it reports an error and returns 0.
std::uint32_t papyrus::Location::GetRefTypeDeadCount(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocationRefType* a_refType)
{
    std::uint32_t count = 0;
    if (a_refType) {
        count = a_self->Function29a870(a_refType, 0, true, nullptr, true, 0);
    } else {
        a_vm->TraceStack(kText199adc0, a_stackId, Severity::kError);
    }
    return count;
}
