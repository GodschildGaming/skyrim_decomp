// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: stamped as a twin of 0xa29990 (bsscript/NativeFunction1_a29990), whose header it includes; that unit follows unmapped/support/FreeFunction_a135b0.h, this author's own unit for 0xa135b0, not merged yet (open pull request 3683).
// Adapted bodies: the compared body, from its twin 0xa29990 (reconstruction/bsscript/NativeFunction1_a29990.h); TypeInfo_a29990::operator= in the included header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa29a20 NativeFunction1_a29990<BSScript::StaticFunctionTag, void, std::uint32_t>::NativeFunction1_a29990
// CI hash: 0xa29a20 ??0?$NativeFunction1_a29990@UStaticFunctionTag@BSScript@@XI@@QEAA@PEBD0P6AXPEAVIVirtualMachine@BSScript@@IPEAUStaticFunctionTag@2@I@ZAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
#include "NativeFunction1_a29990_a29a20.h"

// Describes a native function that takes one unsigned number and returns nothing.
template NativeFunction1_a29990<BSScript::StaticFunctionTag, void, std::uint32_t>::NativeFunction1_a29990(
    const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>&);
