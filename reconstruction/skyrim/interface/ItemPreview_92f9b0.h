// Source exposure: mixed (CrashLogger names; a community type name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager, Inventory3DManager::LoadInventoryItem, Inventory3DManager::UnloadInventoryItem: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that LoadInventoryItem takes it is a guess, as in the merged Inventory3DManager.h
// Function905370: from unmapped/wrappers/FreeFunction_905370.h, labelled there
// a_item: GUESS(low) STANDIN
// ItemPreview_92f9b0, Update, ItemList_92f9b0, PreviewState_92f9b0, g_inventory3DManager32309f8, unk00, unk48, unk10, unk18, unk20, unk28, list, item: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;

// Shows the model of an item in the menus.
class Inventory3DManager
{
public:
    void LoadInventoryItem(InventoryEntryData* a_item);  // callee at 0x93ddd0
    void UnloadInventoryItem();                          // callee at 0x93e1c0
};

extern Inventory3DManager* g_inventory3DManager32309f8;  // data at 0x32309f8

// The list the menu shows; only what leads to its selected entry is declared.
struct ItemList_92f9b0
{
    std::uint8_t unk00[0x48];  // 00
    void*        unk48;        // 48
};
static_assert(offsetof(ItemList_92f9b0, unk48) == 0x48, "ItemList_92f9b0::unk48 offset");

// Holds whether a model is wanted.
struct PreviewState_92f9b0
{
    std::uint8_t unk00[0x10];  // 00
    bool         unk10;        // 10
};
static_assert(offsetof(PreviewState_92f9b0, unk10) == 0x10, "PreviewState_92f9b0::unk10 offset");

// The part of a menu that shows the selected item.
class ItemPreview_92f9b0
{
public:
    void Update();

    std::uint8_t         unk00[0x18];  // 00
    ItemList_92f9b0*     unk18;        // 18
    std::uint64_t        unk20;        // 20
    PreviewState_92f9b0* unk28;        // 28
};
static_assert(offsetof(ItemPreview_92f9b0, unk18) == 0x18, "ItemPreview_92f9b0::unk18 offset");
static_assert(offsetof(ItemPreview_92f9b0, unk28) == 0x28, "ItemPreview_92f9b0::unk28 offset");
