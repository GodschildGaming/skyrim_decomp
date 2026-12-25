// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject, ObjectRefHandle, InventoryChanges::entryList, InventoryEntryData::object, InventoryEntryData::extraLists, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList230bf0: GUESS(low) STANDIN; ExtraDataList with one member function
// ExtraDataList230bf0::GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR230bf0, TESObjectREFR230bf0::baseObject, TESObjectREFR230bf0::unk00: GUESS(low) STANDIN; a placed reference
// BSSimpleList230bf0, BSSimpleList230bf0::Node, BSSimpleList230bf0::Node::item, BSSimpleList230bf0::Node::next, BSSimpleList230bf0::Node::HasItem, BSSimpleList230bf0::head: GUESS(low) STANDIN; a linked list whose first node is part of it
// InventoryChanges::HasReference, ObjectRefHandle::value, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

class TESObjectREFR230bf0
{
public:
    // Stores the handle of the reference in a_out and returns a_out.
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // callee at 0x2f60c0

    std::uint8_t    unk00[0x40];  // 00
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR230bf0, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

class ExtraDataList230bf0
{
public:
    // Stores the handle of the reference the list came from in a_out and returns a_out.
    ObjectRefHandle* GetReferenceHandle(ObjectRefHandle* a_out) const;  // callee at 0x164c80
};

template <class T>
class BSSimpleList230bf0
{
public:
    struct Node
    {
        // An empty list still has its first node.
        bool HasItem() const { return next || item; }

        T     item;  // 00
        Node* next;  // 08
    };

    Node head;  // 00
};

class InventoryEntryData
{
public:
    TESBoundObject*                     object;      // 00
    BSSimpleList230bf0<ExtraDataList230bf0*>* extraLists;  // 08
};

class InventoryChanges
{
public:
    bool HasReference(TESObjectREFR230bf0* a_ref) const;

    BSSimpleList230bf0<InventoryEntryData*>* entryList;  // 00
};
