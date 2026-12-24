// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through the included headers).
// Code origin: from this change's unit for 0xd2b910 (GASEnvironment_d2b910); only the message type differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment_d2bb70: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is GASEnvironment
// LogScriptMessage: GUESS(low); after the message type it logs
#pragma once

#include "GASEnvironment_d2b910.h"

// Adds one function to the view of GASEnvironment that has the script log.
class GASEnvironment_d2bb70 : public GASEnvironment_d2b910
{
public:
    void LogScriptMessage(const char* a_format, ...);  // compared: 0xd2bb70
};
