// Source exposure: mixed (the executable's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Part1491a00: declared and labelled in the included merged OneVariableArgument_14c89c0.h
// LatentResult_9c1a90, Return, ResultValue_9c1a90, ResultValue_9c1a90::ResultValue_9c1a90, ResultMachine_9c1a90, ResultMachine_9c1a90::Unk2B, ResultType_9c1a90, ResultType_9c1a90::Kind, raw, kind, result, kInt, kBool, type, value, stack, unk04, machine, a_kind, a_value, a_stack: GUESS(low) STANDIN
// ResultMachine_9c1a90::Unk00 to ResultMachine_9c1a90::Unk2A: GUESS(low) STANDIN; placeholders that keep the slot order
#pragma once

#include <cstddef>
#include <cstdint>

#include "OneVariableArgument_14c89c0.h"

// The type of a script value: a small number, or a pointer that fills the whole word.
union ResultType_9c1a90
{
    // The kinds that are used here.
    enum Kind : std::uint32_t
    {
        kInt = 3,
        kBool = 5
    };

    std::uint64_t raw;
    std::uint32_t kind;
};

// A script value of a simple type.
class ResultValue_9c1a90
{
public:
    ResultValue_9c1a90(ResultType_9c1a90::Kind a_kind, std::uint32_t a_value)
    {
        ResultType_9c1a90 result;
        result.raw = 0;
        result.kind = a_kind;
        type.unk00 = result.raw;
        value = a_value;
    }

    Part1491a00   type;   // 00
    std::uint64_t value;  // 08
};
static_assert(sizeof(ResultValue_9c1a90) == 0x10, "ResultValue_9c1a90 size");

// The script machine; only the slot that takes a result is used.
class ResultMachine_9c1a90
{
public:
    virtual void Unk00(); virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04(); virtual void Unk05();
    virtual void Unk06(); virtual void Unk07(); virtual void Unk08(); virtual void Unk09(); virtual void Unk0A(); virtual void Unk0B();
    virtual void Unk0C(); virtual void Unk0D(); virtual void Unk0E(); virtual void Unk0F(); virtual void Unk10(); virtual void Unk11();
    virtual void Unk12(); virtual void Unk13(); virtual void Unk14(); virtual void Unk15(); virtual void Unk16(); virtual void Unk17();
    virtual void Unk18(); virtual void Unk19(); virtual void Unk1A(); virtual void Unk1B(); virtual void Unk1C(); virtual void Unk1D();
    virtual void Unk1E(); virtual void Unk1F(); virtual void Unk20(); virtual void Unk21(); virtual void Unk22(); virtual void Unk23();
    virtual void Unk24(); virtual void Unk25(); virtual void Unk26(); virtual void Unk27(); virtual void Unk28(); virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B(std::uint32_t a_stack, const ResultValue_9c1a90& a_value);  // 2B
};

// Gives the result of a call that finished later back to the script that waits for it.
class LatentResult_9c1a90
{
public:
    void Return(bool a_value);

    std::uint32_t         stack;    // 00
    std::uint32_t         unk04;    // 04
    ResultMachine_9c1a90* machine;  // 08
};
static_assert(offsetof(LatentResult_9c1a90, machine) == 0x8, "LatentResult_9c1a90::machine offset");
