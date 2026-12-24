// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QuestObjectAliasVisitor, QuestObjectAliasVisitor::operator(), found, a_instance: GUESS(low); the owner is inferred from the alias layout and the neighbouring alias array functions, no caller is known
// BGSRefAliasInstanceData, BGSBaseAlias, FLAGS, ForEachResult: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included generated headers
#pragma once

#include "generated/crashlogger_pdb/types/BGSBaseAlias.h"
#include "generated/crashlogger_pdb/types/BGSRefAliasInstanceData.h"
#include "generated/crashlogger_pdb/types/FLAGS.h"
#include "generated/crashlogger_pdb/types/ForEachResult.h"

// Looks for an alias that marks its reference as a quest object.
class QuestObjectAliasVisitor
{
public:
    ForEachResult operator()(const BGSRefAliasInstanceData* a_instance);  // compared: 0x188b80

    bool found;  // 00
};
