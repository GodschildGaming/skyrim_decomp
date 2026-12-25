// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged QueueHUDSetPct in FreeFunction_9354b0.cpp and HUDMenu_935b70.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDData, UI_MESSAGE_TYPE, MessageQueue, MenuNames, UIMessageQueue_9354b0, InterfaceStrings_9354b0: from FreeFunction_9354b0.h and the header it includes, labelled there
// kFavor, HUDFavorData::show: CRASHLOGGER_PDB(59818@2026.10.24); HUD_MESSAGE_TYPE and HUDData there
// HUDFavorData: GUESS(low) STANDIN; the HUD payload with the member at 0x40, which the merged HUDData stops short of
// QueueHUDFavor, Function987240, HUDFavorData::unk18, a_show, a_flag: GUESS(low)
#pragma once

#include "FreeFunction_9354b0.h"

constexpr HUDData::Kind kFavor = static_cast<HUDData::Kind>(27);

class HUDFavorData : public HUDData
{
public:
    std::uint8_t unk18[0x28];  // 18
    bool         show;         // 40
};
static_assert(sizeof(HUDData) == 0x18, "HUDFavorData members start at 0x18");
static_assert(sizeof(HUDFavorData) == 0x48, "HUDFavorData size");

void Function987240(std::uint32_t a_flag);  // callee at 0x987240

void QueueHUDFavor(bool a_show);  // compared: 0x9358f0
