// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendController, NiTimeController: EXE_RTTI
// bhkBlendController: STANDIN EXE_RTTI; only the slot this unit compares
// bhkBlendController::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// NiTimeController, NiTimeController::SaveBinary: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members are not used here
// NiTimeController::unk10: GUESS(low)
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// NiStream, NiBinaryStream, a_stream: from bshavok/bhkBinaryAction_10ed890.h, labelled there
#pragma once

#include "bhkBinaryAction_10ed890.h"

class NiTimeController : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, callee at 0xef8040

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class bhkBlendController : public NiTimeController
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x10c1650
};
