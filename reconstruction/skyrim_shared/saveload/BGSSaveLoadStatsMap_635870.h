// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:1
// BGSSaveLoadStatsMap, SaveForm, BGSSaveLoadManager, GetMinorVersion, SetHeader, ClearPosition, SetForm, BGSChangeFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ENUM_FORM_ID, BGSSaveFormBuffer, BGSSaveLoadInitialData, SaveInitialData, INITIAL_DATA_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_saveLoadManager3223e60, changeFlags, position, header, unk21, kNoInitialData, kNoFormID: GUESS(low) STANDIN
// buffer, form, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: SetForm is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfile.cpp:754
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006c0000_o2.cpp:23867
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:312
#pragma once

#include "skyrim_shared/forms/TESForm_532c50.h"

struct BGSChangeFlags
{
    std::uint32_t changeFlags;  // 00
};

enum ENUM_FORM_ID : std::int32_t
{
    kNoFormID = 0
};

enum INITIAL_DATA_TYPE : std::int32_t
{
    kNoInitialData = 0
};

// Writer for the saved data of one form.
class BGSSaveFormBuffer
{
public:
    virtual ~BGSSaveFormBuffer();

    void ClearPosition() { position = 0; }
    void SetForm(TESForm* a_form) { form = a_form; }
    void SetHeader(std::uint32_t a_formID, BGSChangeFlags a_changeFlags, ENUM_FORM_ID a_formType, std::uint8_t a_version);  // callee at 0x6397e0

private:
    void*         buffer;     // 08
    std::uint32_t size;       // 10
    std::uint32_t position;   // 14
    std::uint8_t  header[9];  // 18
    std::uint8_t  unk21[7];   // 21
    TESForm*      form;       // 28
};
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");

class BGSSaveLoadManager
{
public:
    std::uint8_t GetMinorVersion();  // callee at 0x623460
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60

class BGSSaveLoadInitialData
{
public:
    static INITIAL_DATA_TYPE SaveInitialData(BGSSaveFormBuffer* a_buffer, TESForm* a_form, BGSChangeFlags a_changeFlags);  // callee at 0x620bf0
};

class BGSSaveLoadStatsMap
{
public:
    void SaveForm(TESForm* a_form, BGSChangeFlags a_changeFlags, BGSSaveFormBuffer* a_buffer);
};
