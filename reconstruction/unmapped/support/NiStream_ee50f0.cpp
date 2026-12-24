// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; reconstruction/unmapped/support/NiPathController_f82380.h; reconstruction/bscore/BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee50f0 NiStream::LoadLinkID
// CI hash: 0xee50f0 ?LoadLinkID@NiStream@@QEAAXXZ
// Adapted bodies: none
#include "NiStream_ee50f0.h"

// Reads the next link id from the input stream and appends it to the thread's list of loaded link ids.
void NiStream::LoadLinkID()
{
    std::uint32_t linkID;
    istr->ReadValue(linkID);
    gLoadedLinkIDs_tls_0x9c0->PushBack(linkID);
}
