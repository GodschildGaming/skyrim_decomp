// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged 0x132b230 (unmapped/support/Function_132b230.cpp), which has the same steps for another request
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12a5670 bnet::Legal::Function12a5670
// CI hash: 0x12a5670 ?Function12a5670@Legal@bnet@@QEAA?AW4BNetResult@BSPlatform@@AEAV?$BSTArray@VBSLegalDocument@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: Legal::Function12a5670, from Function_132b230::Function132b230 in unmapped/support/Function_132b230.cpp
#include "Legal_12a5670.h"

// Empties a_documents, asks for the documents that are not accepted yet and waits for the request. Returns the result its
// callback got, or kNoAnswer if the callback was not called; when it cannot send the request it returns kNotReady.
BSPlatform::BNetResult bnet::Legal::Function12a5670(BSLegalDocumentArray& a_documents)
{
    auto result = kNoAnswer;
    a_documents.Clear();
    if (state && state->unk0A && IsReady_12904a0(g_service33516e0)) {
        Wait_12b2be0(ListUnacceptedLegalDocuments(LegalDocumentsCapture54f23f49{ &result, &a_documents }));
        return result;
    }
    return kNotReady;
}
