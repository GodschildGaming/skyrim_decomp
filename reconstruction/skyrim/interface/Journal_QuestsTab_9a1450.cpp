// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through IMenu.h and GFxValue.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a1450 Journal_QuestsTab::Journal_QuestsTab
// CI hash: 0x9a1450 ??0Journal_QuestsTab@@QEAA@XZ
// Adapted bodies: none.
#include "Journal_QuestsTab_9a1450.h"

// Sets the flag at 0x30 from the check at 0x99a1a0, whose meaning is a guess. The view and the value only get their own default constructors.
Journal_QuestsTab::Journal_QuestsTab() :
    unk30(Function99a1a0())
{}
