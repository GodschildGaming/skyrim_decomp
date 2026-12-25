// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GMatrix2D.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxStaticTextCharacterDef: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxStaticTextCharacterDef::unk20, GFxStaticTextCharacterDef::unk28, GFxStaticTextCharacterDef::matrix, GFxStaticTextCharacterDef::records, GFxStaticTextCharacterDef::unk60: GUESS(low) STANDIN
// Resourcee07f10, Resourcee07f10::refCount, Resourcee07f10::library, Resourcee07f10::Unk01, Resourcee07f10::Unk02, Resourcee07f10::Unk03: GUESS(low) STANDIN; a view of GFxResource
// ResourceIde07f10, ResourceIde07f10::kNoResourceId, ResourceIde07f10::value: GUESS(low) STANDIN
// CharacterDefe07f10: GUESS(low) STANDIN; a view of GFxCharacterDef
// CharacterDefe07f10::resourceId: CRASHLOGGER_PDB(59818@2026.10.24); GFxCharacterDef::resourceId there
// TextMatrixe07f10, TextRecordse07f10, TextRecordse07f10::data, TextRecordse07f10::size, TextRecordse07f10::capacity: GUESS(low) STANDIN
// GMatrix2D, GMatrix2D::SetIdentity: declared in thirdparty/scaleform/GMatrix2D.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GMatrix2D.h"

// The counted base of every resource.
class Resourcee07f10
{
public:
    Resourcee07f10() :
        refCount(1),
        library(nullptr)
    {}
    virtual ~Resourcee07f10();  // 00
    virtual void Unk01();       // 01
    virtual void Unk02();       // 02
    virtual void Unk03();       // 03

    // volatile: the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps the counter of the resource family volatile, after CommonLibSSE-NG
    volatile std::uint32_t refCount;  // 08
    void*                  library;   // 10
};
static_assert(sizeof(Resourcee07f10) == 0x18, "Resourcee07f10 size");

// The id of a resource; one that has not been given an id yet has a value of its own.
class ResourceIde07f10
{
public:
    static constexpr std::uint32_t kNoResourceId = 0x40000;

    ResourceIde07f10() :
        value(kNoResourceId)
    {}

    std::uint32_t value;  // 00
};

// The base of the definitions of characters.
class CharacterDefe07f10 : public Resourcee07f10
{
public:
    ResourceIde07f10 resourceId;  // 18
};
static_assert(sizeof(CharacterDefe07f10) == 0x20, "CharacterDefe07f10 size");

// A matrix that starts as the identity.
struct TextMatrixe07f10 : GMatrix2D
{
    TextMatrixe07f10() { SetIdentity(); }
};

// The text records; empty at first.
class TextRecordse07f10
{
public:
    TextRecordse07f10() :
        data(nullptr),
        size(0),
        capacity(0)
    {}

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

class GFxStaticTextCharacterDef : public CharacterDefe07f10
{
public:
    GFxStaticTextCharacterDef();
    ~GFxStaticTextCharacterDef() override;

    std::uint64_t     unk20;    // 20
    std::uint64_t     unk28;    // 28
    TextMatrixe07f10  matrix;   // 30
    TextRecordse07f10 records;  // 48
    bool              unk60;    // 60
};
static_assert(offsetof(GFxStaticTextCharacterDef, records) == 0x48, "records offset");
static_assert(sizeof(GFxStaticTextCharacterDef) == 0x68, "GFxStaticTextCharacterDef size");
