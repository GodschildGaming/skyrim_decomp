// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BGSProcedureTreeSimultaneous, Function48bee0, ExecStateEntry, ExecState, ChildNode, GetStateType, GetExpectedType, ValidateChild, childIndex, childState, entries, entryCount, children, childCount, state, unk04, unk08, unk10, unk18, unk01, unk02, unk03, unk04v, unk05, unk06, unk07, unk08v, unk09, unk0A, unk0B, unk0C, unk0D, unk0E, unk0F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExecStateEntry
{
    std::uint32_t childIndex;
    std::uint32_t unk04;
    void*         childState;
};
static_assert(sizeof(ExecStateEntry) == 0x10, "ExecStateEntry size");

class ExecState
{
public:
    virtual ~ExecState();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04v();
    virtual const std::uint64_t* GetStateType() const = 0;

    ExecStateEntry* entries;
    std::uint8_t    unk10[0x8];
    std::uint32_t   entryCount;
};
static_assert(offsetof(ExecState, entries) == 0x8, "ExecState entries offset");
static_assert(offsetof(ExecState, entryCount) == 0x18, "ExecState entryCount offset");

class ChildNode
{
public:
    virtual ~ChildNode();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04v();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08v();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual bool ValidateChild(void* childState) const = 0;
};

class BGSProcedureTreeSimultaneous
{
public:
    virtual ~BGSProcedureTreeSimultaneous();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04v();
    virtual void unk05();
    virtual const std::uint64_t* GetExpectedType() const = 0;

    bool Function48bee0(ExecState* state) const;

    std::uint8_t  unk08[0x8];
    ChildNode**   children;
    std::uint8_t  unk18[0x8];
    std::uint32_t childCount;
};
static_assert(offsetof(BGSProcedureTreeSimultaneous, children) == 0x10, "children offset");
static_assert(offsetof(BGSProcedureTreeSimultaneous, childCount) == 0x20, "childCount offset");
