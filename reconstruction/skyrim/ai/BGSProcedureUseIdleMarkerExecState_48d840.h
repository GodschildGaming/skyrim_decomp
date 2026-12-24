// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IProcedureTreeExecState, BGSProcedureUseIdleMarkerExecState: EXE_RTTI
// g_invalidHandle219e55c, NumberOrNone, value, unk08, unk0C, unk10, unk18, unk20, unk28: GUESS(low); offsets and sizes are from the listing
// BGSTypedItem_BGSProcedureUseIdleMarkerExecState: GUESS(low); stands for the template instance that the run-time type information names
#pragma once

#include <cstddef>
#include <cstdint>

// The shared empty handle.
extern const std::uint32_t g_invalidHandle219e55c;

// A number that starts at -1 for none.
struct NumberOrNone
{
    NumberOrNone() : value(-1) {}

    std::int32_t value;  // 00
};

class IProcedureTreeExecState
{
public:
    IProcedureTreeExecState()
    {}
    virtual ~IProcedureTreeExecState();
};

class BGSTypedItem_BGSProcedureUseIdleMarkerExecState : public IProcedureTreeExecState
{
public:
    BGSTypedItem_BGSProcedureUseIdleMarkerExecState()
    {}
    ~BGSTypedItem_BGSProcedureUseIdleMarkerExecState() override;
};

class BGSProcedureUseIdleMarkerExecState : public BGSTypedItem_BGSProcedureUseIdleMarkerExecState
{
public:
    BGSProcedureUseIdleMarkerExecState();
    ~BGSProcedureUseIdleMarkerExecState() override;

    std::uint8_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void*         unk10;  // 10
    NumberOrNone  unk18;  // 18
    void*         unk20;  // 20
    std::uint8_t  unk28;  // 28
};
