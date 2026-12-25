// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the transfer form is the shared NiStreamValue helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController: EXE_RTTI STANDIN; partial view
// LoadBinary, flags, frequency, phase, loKeyTime, hiKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// a_stream: GUESS(low)
// Partial declaration for this unit: only the members the stream holds.
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// NiStream::AddLinkID, the function at 0xee50f0. It is a free function here because the shared NiStream
// declaration does not have it yet.
void AddLinkID(NiStream& a_stream);

class NiTimeController : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;

    std::uint16_t flags;      // 10
    float         frequency;  // 14
    float         phase;      // 18
    float         loKeyTime;  // 1C
    float         hiKeyTime;  // 20
};
static_assert(offsetof(NiTimeController, hiKeyTime) == 0x20, "NiTimeController::hiKeyTime offset");
