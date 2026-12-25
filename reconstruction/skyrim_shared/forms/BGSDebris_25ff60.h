// Source exposure: mixed (community declarations; permitted sibling game code, FO4 PDB hints through the included shared headers; the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged unit BGSDebris_25f3f0 (0x25f3f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BGSPreloadable, TESForm, BGSDebris: STANDIN EXE_RTTI; class names and base offsets from the image
// BGSDebris::~BGSDebris: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDebrisData, percentage, flags, fileName, textureIDs, addons, BGSDebris::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares the file name as plain characters
// DebrisFileName: STANDIN GUESS(low); stands for characters the memory manager frees
// BGSDebris::BGSDebris, IsListEmpty, PopListFront, unk02, unk04, unk08, a_block, a_list, a_delete, a_data, second: GUESS(low); the optional callback is modelled on the merged units 0x254f10, 0x255da0 and 0x324570
// BSSimpleList, BSTArray, MemoryManager: from bscore/BSSimpleList_25fe40.h, bscore/BSTArray.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_25fe40.h"
#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"

class BaseFormComponent
{
public:
    // Has nothing of its own to release.
    virtual ~BaseFormComponent() {}  // 00
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class BGSPreloadable : public BaseFormComponent
{
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Characters that live in memory manager storage.
struct DebrisFileName
{
    // Returns the characters to the memory manager.
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }
};

struct BGSDebrisData
{
    // Frees the file name; the two arrays free themselves afterwards.
    ~BGSDebrisData() { delete fileName; }

    std::int8_t             percentage;  // 00
    std::uint8_t            flags;       // 01
    std::uint16_t           unk02;       // 02
    std::uint32_t           unk04;       // 04
    DebrisFileName*         fileName;    // 08
    BSTArray<void*>         textureIDs;  // 10
    BSTArray<std::uint32_t> addons;      // 28
};
static_assert(sizeof(BGSDebrisData) == 0x40, "BGSDebrisData size");

// Whether a list holds no entry at all.
template <class T>
inline bool IsListEmpty(const BSSimpleList<T>& a_list)
{
    return !a_list.m_pkNext && !a_list.m_item;
}

// Drops the first entry of a list by moving the second one into its place. The callback frees the emptied node;
// without one the node is deleted. These are the parameters of RemoveAll in the shared list header. The destructor below
// passes no callback; the exception data of 0x25ff60 covers its loop as code that may throw, as a callback would need.
template <class T>
inline void PopListFront(BSSimpleList<T>& a_list, void (*a_delete)(BSSimpleList<T>*, void*), void* a_data)
{
    BSSimpleList<T>* const second = a_list.m_pkNext;
    if (second) {
        a_list.m_pkNext = second->m_pkNext;
        a_list.m_item = second->m_item;
        second->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(second, a_data);
        } else {
            delete second;
        }
    } else {
        a_list.m_item = nullptr;
    }
}

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    BGSDebris();
    ~BGSDebris() override;  // compared: 0x25ff60

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
