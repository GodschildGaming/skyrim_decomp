// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadFormData_637490: GUESS(low) STANDIN; a view of BGSLoadFormData
// formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, flags, version: CRASHLOGGER_PDB(59818@2026.10.24)
// GetForm, GetReference, GetActor, HasFormID, unk0C, unk22, kActorFormType637490: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/TESForm.h"

// The form type of an actor reference; the shared enumeration does not list it.
constexpr FormType kActorFormType637490 = static_cast<FormType>(0x3E);

// The record header of one saved form. The merged BGSLoadFormData_637370.h names its words by offset only and has no lookups.
class BGSLoadFormData_637490
{
public:
    TESForm*       GetForm();
    TESObjectREFR* GetReference();
    Actor*         GetActor();

    // guess: the record names an existing form.
    bool HasFormID() const { return ((flags >> 1) & 1) != 0; }

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t flags;             // 20
    std::uint8_t  unk22;             // 22
    std::uint8_t  version;           // 23
};
static_assert(offsetof(BGSLoadFormData_637490, form) == 0x10, "BGSLoadFormData form offset");
static_assert(offsetof(BGSLoadFormData_637490, version) == 0x23, "BGSLoadFormData version offset");
static_assert(sizeof(BGSLoadFormData_637490) == 0x28, "BGSLoadFormData size");
