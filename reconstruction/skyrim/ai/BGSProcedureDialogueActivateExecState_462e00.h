// Source exposure: mixed (the pinned image listing and its run-time type information; through NiPointer.h, NiRefObject_263330.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IProcedureTreeExecState, BGSProcedureDialogueActivateExecState: EXE_RTTI
// BSTimeStampedPointer, unk00, unk08, unk10, unk18, unk20, unk24, unk28, unk38, unk40, unk42: GUESS(low); offsets and sizes are from the listing
// BGSTypedItem_BGSProcedureDialogueActivateExecState: GUESS(low); stands for the template instance that the run-time type information names
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiPointer.h"
#include "gamebryo/nimain/NiRefObject_263330.h"

class BSTimeStampedPointer
{
public:
    BSTimeStampedPointer();
    ~BSTimeStampedPointer();

    std::uint8_t unk00[0x10];  // 00
};

class IProcedureTreeExecState
{
public:
    IProcedureTreeExecState()
    {}
    virtual ~IProcedureTreeExecState();
};

class BGSTypedItem_BGSProcedureDialogueActivateExecState : public IProcedureTreeExecState
{
public:
    BGSTypedItem_BGSProcedureDialogueActivateExecState()
    {}
    ~BGSTypedItem_BGSProcedureDialogueActivateExecState() override;
};

class BGSProcedureDialogueActivateExecState : public BGSTypedItem_BGSProcedureDialogueActivateExecState
{
public:
    BGSProcedureDialogueActivateExecState();
    ~BGSProcedureDialogueActivateExecState() override;

    void*                  unk08;  // 08
    void*                  unk10;  // 10
    NiPointer<NiRefObject> unk18;  // 18
    std::uint32_t          unk20;  // 20
    float                  unk24;  // 24
    BSTimeStampedPointer   unk28;  // 28
    void*                  unk38;  // 38
    std::uint16_t          unk40;  // 40
    std::uint8_t           unk42;  // 42
};
