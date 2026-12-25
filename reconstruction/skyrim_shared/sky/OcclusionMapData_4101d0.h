// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included NiPointer header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OcclusionMapData: CRASHLOGGER_PDB(59818@2026.10.24); name only
// OcclusionMapData::unk00, OcclusionMapData::unk40, OcclusionMapData::unk48, OcclusionMapData::unk50, OcclusionMapData::unk58, Obj4101d0, Obj4101d0::Slot00, ::Slot01, ::Slot02, ::Slot03, ::Slot04, ::Slot05, ::Slot06, ::Slot07, ::Slot08, ::Slot09, ::Slot0A, ::Slot0B, ::Slot0C, ::Slot0D, ::Slot0E, ::Slot0F, ::Slot10, ::Slot11, ::Slot12, ::Slot13, ::Slot14, ::~Obj4101d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// An owned object whose virtual destructor is slot 0x15; its type is not identified.
class Obj4101d0
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14();
    virtual ~Obj4101d0();  // 15
};

class OcclusionMapData
{
public:
    ~OcclusionMapData();  // compared: 0x4101d0

    std::uint8_t unk00[0x40];
    NiPointer<NiRefObject> unk40;  // 40
    NiPointer<NiRefObject> unk48;  // 48
    Obj4101d0* unk50;              // 50
    std::uint8_t unk58[8];
};
static_assert(sizeof(OcclusionMapData) == 0x60, "OcclusionMapData size");
