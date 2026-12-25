// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbAnimationBindingSet: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bindings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbAnimationBindingWithTriggers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the release of a reference is declared
// RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// BindingArray, RemoveAllBindings, count, i: GUESS(low); the CrashLogger PDB has a placeholder for 0xaf9aa0
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHeapArray_b96a60.h"
#include "hkReferencedObjectInlineView.h"

class hkbAnimationBindingWithTriggers
{
public:
    void RemoveReference();  // callee at 0xaa2770, declared only
};

// The community declaration has a second array after the first; this destructor does not touch one.
class hkbAnimationBindingSet : public hkReferencedObjectInlineView
{
public:
    // An array on the global heap that frees its storage when it goes away.
    class BindingArray : public hkHeapArray<hkbAnimationBindingWithTriggers*>
    {
    public:
        ~BindingArray() { ClearAndDeallocate(); }
    };

    ~hkbAnimationBindingSet() override;  // compared: 0xaf9a30
    void RemoveAllBindings();            // compared: 0xaf9aa0

    BindingArray bindings;  // 10
};
static_assert(offsetof(hkbAnimationBindingSet, bindings) == 0x10, "hkbAnimationBindingSet::bindings offset");
