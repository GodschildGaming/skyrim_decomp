// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14d16e0 BSScript::Internal::CodeTasklet::ExecuteNot
// CI hash: 0x14d16e0 ?ExecuteNot@CodeTasklet@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// 0x14d1c20 BSScript::Internal::CodeTasklet::ExecuteAssign
// CI hash: 0x14d1c20 ?ExecuteAssign@CodeTasklet@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// 0x14d1d40 BSScript::Internal::CodeTasklet::ExecuteCast
// CI hash: 0x14d1d40 ?ExecuteCast@CodeTasklet@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// 0x14d2d20 BSScript::Internal::CodeTasklet::ExecuteJumpIfTrue
// CI hash: 0x14d2d20 ?ExecuteJumpIfTrue@CodeTasklet@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// 0x14d2e60 BSScript::Internal::CodeTasklet::ExecuteJumpIfFalse
// CI hash: 0x14d2e60 ?ExecuteJumpIfFalse@CodeTasklet@Internal@BSScript@@QEAAXAEAVInstructionReader@23@@Z
// 0x14d3090 BSScript::Internal::CodeTasklet::ExecuteReturn
// CI hash: 0x14d3090 ?ExecuteReturn@CodeTasklet@Internal@BSScript@@QEAA_NAEAVInstructionReader@23@@Z
// Adapted bodies: through the included headers TypeInfo constructor (src/RE/T/TypeInfo.cpp:12); the constructors and the destructor of Variable (src/RE/V/Variable.cpp:18 to :42) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "CodeTasklet_14d16e0.h"

namespace BSScript
{
namespace Internal
{
// Stores the opposite of a value. A value that cannot be loaded leaves the target as it is.
void CodeTasklet::ExecuteNot(InstructionReader& a_reader)
{
    Operand target;
    Operand source;
    // The second operand is read even when the first one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, source) && operandsRead;
    Variable value;
    if (operandsRead && LoadOperand(source, value)) {
        const bool isTrue = IsTrue(value);
        StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), !isTrue), false, false, 0);
    }
}

// Stores a value as it is; a value that cannot be loaded counts as none.
void CodeTasklet::ExecuteAssign(InstructionReader& a_reader)
{
    Operand target;
    Operand source;
    // The second operand is read even when the first one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, source) && operandsRead;
    if (operandsRead) {
        Variable value;
        if (LoadOperand(source, value)) {
            StoreValue(target, value, true, false, 0);
        } else {
            StoreValue(target, GetNoneVariable(), false, false, 0);
        }
    }
}

// Stores a value as the type of its target; a value that cannot be loaded counts as none.
void CodeTasklet::ExecuteCast(InstructionReader& a_reader)
{
    Operand target;
    Operand source;
    // The second operand is read even when the first one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, source) && operandsRead;
    if (operandsRead) {
        Variable value;
        if (LoadOperand(source, value)) {
            StoreCastValue(target, value);
        } else {
            StoreValue(target, GetNoneVariable(), false, false, 0);
        }
    }
}

// Goes on at another instruction when a value is true.
void CodeTasklet::ExecuteJumpIfTrue(InstructionReader& a_reader)
{
    Operand condition;
    const bool conditionRead = ReadOperand(a_reader, condition);
    const std::uint64_t target = a_reader.ReadBits(jumpBitCount);
    Variable value;
    if (conditionRead && LoadOperand(condition, value) && IsTrue(value)) {
        a_reader = InstructionReader(instructionDataStart, target);
    }
}

// Goes on at another instruction when a value is false.
void CodeTasklet::ExecuteJumpIfFalse(InstructionReader& a_reader)
{
    Operand condition;
    const bool conditionRead = ReadOperand(a_reader, condition);
    const std::uint64_t target = a_reader.ReadBits(jumpBitCount);
    Variable value;
    if (conditionRead && LoadOperand(condition, value) && !IsTrue(value)) {
        a_reader = InstructionReader(instructionDataStart, target);
    }
}

// Leaves the running function with a value; a value that cannot be loaded counts as none.
bool CodeTasklet::ExecuteReturn(InstructionReader& a_reader)
{
    Operand source;
    Variable value;
    const bool loaded = ReadOperand(a_reader, source) && LoadOperand(source, value);
    return ReturnFromFunction(loaded ? value : GetNoneVariable(), a_reader);
}
}
}
