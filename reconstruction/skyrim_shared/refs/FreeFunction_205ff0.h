// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018cbb0.cpp:238
// ConstructUnloadedRef, UnloadedRefData, UnloadedRefData::iRefID, UnloadedRefData::iParentSpaceID, UnloadedRefData::uiCellKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// File205ff0, File205ff0::Duplicate, File205ff0::SeekForm, Cell205ff0, Cell205ff0::GetTempDataOffset, Cell205ff0::FindReferenceInFile, WorldSpace205ff0, WorldSpace205ff0::SeekCell: GUESS(low) STANDIN
// ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DataHandler205ff0, DataHandler205ff0::ConstructObject, Process205ff0, ActorHandle205ff0, ActorHandle205ff0::handle, Actor205ff0, Actor205ff0::GetCurrentProcessType, Actor205ff0::GetActorHandle, Actor205ff0::currentProcess, ProcessLists::RemoveReference: GUESS(low) STANDIN
// LookupFormByID205ff0, GetFormFile205ff0, g_cell21a3670, g_worldSpace21a3678, g_dataHandler219ded8, g_processLists219e570, gFlags_tls_0x670, g_suppressCellCreation_tls_0x5d8: GUESS(low) STANDIN
// kCacheSize, kCell, kWorldSpace, kActor, kInitiallyDisabled, a_cacheSize, a_offset, a_form, a_file, a_formID, a_cellX, a_cellY, a_index, a_queued, a_check, a_source, a_actor, a_processType, a_data, a_outRef, unk00, unk68: GUESS(low) STANDIN
// TESForm, TESObjectREFR, NiPointer, BSHandleRefObject: declared in the included headers
// TESFile::Seek: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); File205ff0 here, named as in the accepted unit skyrim_shared/world/TESObjectCELL_2c51e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_205ff0.h"

// A data file, as far as the search below uses it.
class File205ff0
{
public:
    File205ff0* Duplicate(std::uint32_t a_cacheSize);  // callee at 0x1ce7e0
    bool        Seek(std::uint32_t a_offset);          // callee at 0x1cd860
    bool        SeekForm(TESForm* a_form);             // callee at 0x1ccd50
};

class Cell205ff0 : public TESForm
{
public:
    std::uint32_t GetTempDataOffset(File205ff0* a_file);                                  // callee at 0x2c3b80
    static bool   FindReferenceInFile(File205ff0* a_file, std::uint32_t a_formID);        // callee at 0x2c4d10
};

class WorldSpace205ff0 : public TESForm
{
public:
    bool SeekCell(File205ff0* a_file, std::int32_t a_cellX, std::int32_t a_cellY);  // callee at 0x30cb50
};

TESForm*    LookupFormByID205ff0(std::uint32_t a_formID);                    // callee at 0x1e5860
File205ff0* GetFormFile205ff0(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0

class DataHandler205ff0
{
public:
    bool ConstructObject(File205ff0* a_file, bool a_queued, TESForm* a_form, bool a_check);  // callee at 0x1c1050
};

class Process205ff0
{
public:
    ~Process205ff0();  // callee at 0x6f00a0

    std::uint8_t unk00[0x140];  // 00
};

class ActorHandle205ff0
{
public:
    ActorHandle205ff0(const ActorHandle205ff0& a_source) : handle(a_source.handle) {}

    std::uint32_t handle;  // 00
};

class Actor205ff0 : public TESObjectREFR
{
public:
    std::int32_t      GetCurrentProcessType() const;  // callee at 0x675520
    ActorHandle205ff0 GetActorHandle();               // callee at 0x687400

    std::uint8_t   unk68[0x90];     // 68
    Process205ff0* currentProcess;  // F8
};
static_assert(offsetof(Actor205ff0, currentProcess) == 0xF8, "actor process offset");

class ProcessLists
{
public:
    void RemoveReference(ActorHandle205ff0 a_actor, std::int32_t a_processType);  // callee at 0x77a940
};

// Where a reference that is not loaded can be found.
struct UnloadedRefData
{
    std::uint32_t iRefID;          // 00
    std::uint32_t iParentSpaceID;  // 04
    std::uint32_t uiCellKey;       // 08, the cell's place in the world space: X in the upper half, Y in the lower
};

// What the search is looking in while it runs.
extern Cell205ff0*         g_cell21a3670;          // data at 0x21a3670
extern WorldSpace205ff0*   g_worldSpace21a3678;    // data at 0x21a3678

extern DataHandler205ff0*  g_dataHandler219ded8;   // data at 0x219ded8
extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// Set while a reference is made this way.
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;
extern __declspec(thread) std::uint8_t  g_suppressCellCreation_tls_0x5d8;

// Finds the reference in the files of its cell or world space, the last file first, and makes it from there.
// The result is null when no file has it.
void ConstructUnloadedRef(const UnloadedRefData& a_data, NiPointer<TESObjectREFR>& a_outRef);
