// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintChainInstance: EXE_RTTI STANDIN; the class whose table the destructor stores
// hkpConstraintInstance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its size and its destructor are used
// unk10, unk70, unk80, i: GUESS(low); offsets from the image, purposes unknown
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// Sharedaa2770, hkHeapArray, ClearAndDeallocate: from bshavok/hkpUnaryAction_b50130.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpUnaryAction_b50130.h"

// The base class; its members are not spelled out.
class hkpConstraintInstance : public hkReferencedObjectInlineView
{
public:
    virtual ~hkpConstraintInstance();  // callee at 0xb63740

    std::uint8_t unk10[0x60];  // 10
};
static_assert(sizeof(hkpConstraintInstance) == 0x70, "the size its deleting destructor passes to the delete");

// A constraint that ties a chain of objects together.
class hkpConstraintChainInstance : public hkpConstraintInstance
{
public:
    // Gives up the references it holds and the storage of the array.
    virtual ~hkpConstraintChainInstance();  // compared: 0xb78480

    hkHeapArray<Sharedaa2770*> unk70;  // 70
    Sharedaa2770*              unk80;  // 80
};
static_assert(offsetof(hkpConstraintChainInstance, unk70) == 0x70, "hkpConstraintChainInstance::unk70 offset");
static_assert(offsetof(hkpConstraintChainInstance, unk80) == 0x80, "hkpConstraintChainInstance::unk80 offset");
static_assert(sizeof(hkpConstraintChainInstance) == 0x88, "the size its deleting destructor passes to the delete");
