// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1d2270 (reconstruction/skyrim/ai/combat/BGSBlockBashData_1d2270.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESGlobal: EXE_RTTI STANDIN; partial views, only what this function reads
// ContainerItemExtra, ContainerItemExtra::Conditional, owner, conditional, global, rank, healthMult, formType, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: CRASHLOGGER_PDB(59818@2026.10.24)
// ContainerItemExtra::Function155dd0, Resolve155dd0, kNPC, unk08, unk1B, a_field, a_source, formID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();

    TESFile*        GetFile(std::int32_t a_index);                           // callee at 0x1e5ae0
    static void     AddCompileIndex(std::uint32_t* a_formID, TESFile* a_file);  // callee at 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_formID);                      // callee at 0x1e5860

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESGlobal : public TESForm
{
public:
    ~TESGlobal() override;
};

// Who owns an item of a container, and on what condition it may be taken.
struct ContainerItemExtra
{
    // A global when an actor is the owner, the lowest rank when a faction is.
    union Conditional
    {
        TESGlobal*   global;
        std::int32_t rank;
    };

    void Function155dd0(TESForm* a_source);  // compared: 0x155dd0

    TESForm*    owner;        // 00
    Conditional conditional;  // 08
    float       healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");
