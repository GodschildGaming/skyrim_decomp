// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the twin uses CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x6ff4e0 (skyrim/ai/ActorProcess_6f5120); fields, callees and constants from this function's own listing.
// ActorProcess, ActorProcess::High_10, HighProcessData, HighProcessData::unk36C: CRASHLOGGER_PDB(59818@2026.10.24); from the included generated headers
// ActorProcess_701590: GUESS(low) STANDIN; guess: the owner, from the class of the functions on both sides
// Function701590, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "../../generated/crashlogger_pdb/types/ActorProcess.h"
#include "../../generated/crashlogger_pdb/types/HighProcessData.h"

// The generated ActorProcess declares no member functions, so this view adds one.
struct ActorProcess_701590 : ActorProcess
{
    void Function701590(const std::uint32_t& a_value);  // compared: 0x701590
};
