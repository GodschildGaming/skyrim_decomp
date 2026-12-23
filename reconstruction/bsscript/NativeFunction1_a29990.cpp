// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in the included headers).
// Code origin: written from the pinned image listing; the constructor follows NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h, this author's own unit for 0xa135b0, not merged yet (open pull request 3683).
// Adapted bodies: the constructor, after NativeFunction0_a135b0 in unmapped/support/FreeFunction_a135b0.h; TypeInfo_a29990::operator= in the header follows TypeInfo::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa29990 NativeFunction1_a29990<BSScript::StaticFunctionTag, void, const BSFixedString&>::NativeFunction1_a29990
// CI hash: 0xa29990 ??0?$NativeFunction1_a29990@UStaticFunctionTag@BSScript@@XAEBVBSFixedString@@@@QEAA@PEBD0P6AXPEAVIVirtualMachine@BSScript@@IPEAUStaticFunctionTag@2@AEBVBSFixedString@@@ZAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
#include "NativeFunction1_a29990.h"

// Describes a native function that takes one string and returns nothing.
template NativeFunction1_a29990<BSScript::StaticFunctionTag, void, const BSFixedString&>::NativeFunction1_a29990(
    const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>&);
