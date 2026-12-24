// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x188b80 (reconstruction/skyrim_shared/extradata/QuestObjectAliasVisitor_188b80.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// ProtectedAliasVisitor, ProtectedAliasVisitor::operator(), found, a_instance: GUESS(low); the owner is inferred from the alias layout and the neighbouring alias array functions, no caller is known
// BGSRefAliasInstanceData, BGSBaseAlias, FLAGS, ForEachResult: CRASHLOGGER_PDB(59818@2026.10.24); through the included QuestObjectAliasVisitor_188b80.h
#pragma once

#include "skyrim_shared/extradata/QuestObjectAliasVisitor_188b80.h"

// Looks for an alias that marks its reference as protected.
class ProtectedAliasVisitor
{
public:
    ForEachResult operator()(const BGSRefAliasInstanceData* a_instance);  // compared: 0x188be0

    bool found;  // 00
};
