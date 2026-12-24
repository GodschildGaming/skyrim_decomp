// Source exposure: mixed (the 2013 linker map; CrashLogger PDB names; the pinned image listing; fnv_decomp, read as said below; further sources as the included header states).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenmorphdata.cpp:591 has the same function of an older engine (CC0-1.0); it was read while drafting, and no code was taken from it
// BSFaceGenMorphDataHead_4385b0, GetExpressionMorph, BS_FACEGEN_EXPRESSION: SYMBOLS(tesv-2013-map) STANDIN; a partial view of BSFaceGenMorphDataHead
// GetExpressionMorph: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only
// FffTriMorphS, FffTriDiffMorphS_4385b0, FffTriStatMorphS_4385b0, FffTriFileDataS_4385b0, CompactingStore::Accessor: SYMBOLS(tesv-2013-map) STANDIN
// GetDiffMorph_15a4eb0, GetStatMorph_15a5140: SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24); GetDiffMorph and GetStatMorph there
// BSFaceGenMorphData_4385b0, GetMorph: SYMBOLS(tesv-2013-map) STANDIN; a partial view of BSFaceGenMorphData
// expressionMorphs, kExpressionCount, a_accessor, a_expression: GUESS(low)
// GetTri, kFirstStatMorph, kNoMorph, a_index: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFaceGenMorphDataHair_4387f0.h"

namespace CompactingStore
{
    class Accessor;
}

// What the two kinds of morph have in common. The members are not known.
struct FffTriMorphS
{
};

// A difference morph; only its base class matters here.
struct FffTriDiffMorphS_4385b0 : FffTriMorphS
{
};

// A statistical morph; only its base class matters here.
struct FffTriStatMorphS_4385b0 : FffTriMorphS
{
};

// The morph data of a head part. The merged FffTriFileDataS declares no functions, and the
// merged units for the two lookups have them in placeholder classes; this view adds them under their own names.
struct FffTriFileDataS_4385b0 : FffTriFileDataS
{
    const FffTriDiffMorphS_4385b0* GetDiffMorph_15a4eb0(CompactingStore::Accessor& a_accessor, std::uint32_t a_index) const;  // callee at 0x15a4eb0, declared only
    const FffTriStatMorphS_4385b0* GetStatMorph_15a5140(CompactingStore::Accessor& a_accessor, std::uint32_t a_index) const;  // callee at 0x15a5140, declared only
};

// The numbers the tables of a head hold: difference morphs first, then statistical morphs, then the mark for none.
constexpr std::uint32_t kFirstStatMorph = 0xB0;
constexpr std::uint32_t kNoMorph = 0xFF;

// The merged BSFaceGenMorphData does not declare the lookup.
class BSFaceGenMorphData_4385b0 : public BSFaceGenMorphData
{
public:
    // The morph data with its lookups declared.
    const FffTriFileDataS_4385b0& GetTri() const { return static_cast<const FffTriFileDataS_4385b0&>(rTri); }

    // Returns the morph with that number, or null for the mark for none.
    const FffTriMorphS* GetMorph(CompactingStore::Accessor& a_accessor, std::uint32_t a_index) const
    {
        const FffTriMorphS* morph = nullptr;
        if (a_index < kFirstStatMorph) {
            morph = GetTri().GetDiffMorph_15a4eb0(a_accessor, a_index);
        } else if (a_index < kNoMorph) {
            morph = GetTri().GetStatMorph_15a5140(a_accessor, a_index - kFirstStatMorph);
        }
        return morph;
    }
};

// guess: the expressions a face can show; only their number is known.
enum BS_FACEGEN_EXPRESSION : std::int32_t
{
    kExpressionCount = 17
};

// The morphs of a head part. The merged views of the class declare neither its tables nor this function.
class BSFaceGenMorphDataHead_4385b0 : public BSFaceGenMorphData_4385b0
{
public:
    const FffTriMorphS* GetExpressionMorph(CompactingStore::Accessor& a_accessor, BS_FACEGEN_EXPRESSION a_expression) const;  // compared: 0x4385b0

    std::uint8_t expressionMorphs[kExpressionCount];  // 18
};
static_assert(offsetof(BSFaceGenMorphDataHead_4385b0, expressionMorphs) == 0x18, "expressionMorphs offset");
