// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInfo_b8b480, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpConstraintInfo in the PDB
// hkpConstraintInfoBuilder_b8b480, hkpConstraintInfoBuilder_b8b480::Functionb8b480, hkpConstraintInfoBuilder_b8b480::Functionb8b8f0, unk00, program: GUESS(low) STANDIN; the class name of the builder is made up
// ConstraintProgram_b8b480, unk10, unk18, commands, Command_b8b480, kCommand7, kCommandD, AddSolverRow, AddCommand, a_command: GUESS(low) STANDIN; what the two commands stand for is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

// The sizes a constraint asks the solver for.
struct hkpConstraintInfo_b8b480
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};

enum Command_b8b480 : std::int32_t
{
    kCommand7 = 7,
    kCommandD = 13
};

// The sizes of a constraint, and the commands that describe it.
struct ConstraintProgram_b8b480 : hkpConstraintInfo_b8b480
{
    std::uint64_t           unk10;     // 10
    std::uint64_t           unk18;     // 18
    hkArray<Command_b8b480> commands;  // 20
};
static_assert(offsetof(ConstraintProgram_b8b480, commands) == 0x20, "ConstraintProgram_b8b480::commands offset");

// Writes the program of a constraint step by step.
class hkpConstraintInfoBuilder_b8b480
{
public:
    // Adds a command that needs three solver rows.
    void Functionb8b480();  // compared: 0xb8b480
    // Adds another command that needs three solver rows.
    void Functionb8b8f0();  // compared: 0xb8b8f0

    std::uint64_t             unk00;    // 00
    ConstraintProgram_b8b480* program;  // 08

private:
    void AddCommand(Command_b8b480 a_command);
    void AddSolverRow();
};
static_assert(offsetof(hkpConstraintInfoBuilder_b8b480, program) == 0x8, "hkpConstraintInfoBuilder_b8b480::program offset");
