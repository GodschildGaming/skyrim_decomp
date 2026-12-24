// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSProcedureFollowExecState: EXE_RTTI
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, unk08, unk10, unk18, unk20, unk28, unk30, unk34, unk38, unk3C, unk40: GUESS(low); offsets and sizes are from the listing
// BGSTypedItem_BGSProcedureFollowExecState: GUESS(low); stands for the template instance that the run-time type information names
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

class IProcedureTreeExecState
{
public:
    IProcedureTreeExecState()
    {}
    virtual ~IProcedureTreeExecState();
};

class BGSTypedItem_BGSProcedureFollowExecState : public IProcedureTreeExecState
{
public:
    BGSTypedItem_BGSProcedureFollowExecState()
    {}
    ~BGSTypedItem_BGSProcedureFollowExecState() override;
};

class BGSProcedureFollowExecState : public BGSTypedItem_BGSProcedureFollowExecState
{
public:
    BGSProcedureFollowExecState();
    ~BGSProcedureFollowExecState() override;

    ObjectRefHandle unk08;  // 08
    void*           unk10;  // 10
    void*           unk18;  // 18
    void*           unk20;  // 20
    void*           unk28;  // 28
    ObjectRefHandle unk30;  // 30
    float           unk34;  // 34
    float           unk38;  // 38
    std::uint32_t   unk3C;  // 3C
    std::uint8_t    unk40;  // 40
};
