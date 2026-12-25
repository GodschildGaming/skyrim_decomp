// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8b480 hkpConstraintInfoBuilder_b8b480::Functionb8b480
// CI hash: 0xb8b480 ?Functionb8b480@hkpConstraintInfoBuilder_b8b480@@QEAAXXZ
// 0xb8b8f0 hkpConstraintInfoBuilder_b8b480::Functionb8b8f0
// CI hash: 0xb8b8f0 ?Functionb8b8f0@hkpConstraintInfoBuilder_b8b480@@QEAAXXZ
// Adapted bodies: none.
#include "hkpConstraintInfoBuilder_b8b480.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Appends a command to the program.
inline void hkpConstraintInfoBuilder_b8b480::AddCommand(Command_b8b480 a_command)
{
    hkArray<Command_b8b480>& commands = program->commands;
    if (commands._size == (commands._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &commands, sizeof(Command_b8b480));
    }
    commands._data[commands._size] = a_command;
    ++commands._size;
}

// Counts the room that one solver row takes.
inline void hkpConstraintInfoBuilder_b8b480::AddSolverRow()
{
    hkpConstraintInfo_b8b480& info = *program;
    info.sizeOfSchemas += 48;
    ++info.numSolverResults;
    ++info.numSolverElemTemps;
}

// Adds command 7 and the three solver rows it needs.
void hkpConstraintInfoBuilder_b8b480::Functionb8b480()
{
    AddCommand(kCommand7);
    AddSolverRow();
    AddSolverRow();
    AddSolverRow();
}

// Adds command 13 and the three solver rows it needs.
void hkpConstraintInfoBuilder_b8b480::Functionb8b8f0()
{
    AddCommand(kCommandD);
    AddSolverRow();
    AddSolverRow();
    AddSolverRow();
}
