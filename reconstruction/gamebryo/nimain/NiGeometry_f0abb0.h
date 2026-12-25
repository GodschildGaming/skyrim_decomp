// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names; Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: original declarations from the pinned image listing and the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_o2.cpp:345 (a similar body of a later game)
// NiGeometry, NiGeometryData, NiSkinInstance, NiAlphaProperty: EXE_RTTI
// NiGeometry::LinkObject, NiStream, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// spSkinInstance, spModelData, unk130, NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// IsPointOk, a_point: GUESS(low) STANDIN
// spProperties, unk10: GUESS(low)
// NiGeometryData::bound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiObject, NiBound, NiPoint3, NiPointer: declared in gamebryo/nimain/NiNode_ee1330.h and the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

class NiStream
{
public:
    // The object behind the next stored link, or null.
    NiObject* GetObjectFromLinkID();  // callee at 0xee5390
};

// Whether every coordinate is an ordinary number. It is probably a member of NiPoint3 in the game (a guess); it is a free
// function here because the shared NiPoint3 declaration does not have it.
bool IsPointOk(const NiPoint3& a_point);  // callee at 0xedbd10

// Partial: only what the geometry touches while it links.
class NiGeometryData : public NiObject
{
public:
    ~NiGeometryData() override;

    std::uint8_t unk10[0x8];  // 10
    NiBound      bound;       // 18
};
static_assert(offsetof(NiGeometryData, bound) == 0x18, "NiGeometryData::bound offset");

class NiAlphaProperty : public NiObject
{
public:
    ~NiAlphaProperty() override;
};

class NiSkinInstance : public NiObject
{
public:
    ~NiSkinInstance() override;
};

// The base of the objects that are drawn: its properties, its vertices and an optional skin.
class NiGeometry : public NiAVObject
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19

    NiPointer<NiObject>       spProperties[2];  // 110
    NiPointer<NiGeometryData> spModelData;      // 120
    NiPointer<NiSkinInstance> spSkinInstance;   // 128
    std::uint64_t             unk130;           // 130
};
static_assert(sizeof(NiGeometry) == 0x138, "NiGeometry size");
