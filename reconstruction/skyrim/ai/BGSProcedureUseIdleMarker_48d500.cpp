// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the handle test follows the merged 0x46f670 (reconstruction/skyrim/ai/BGSProcedureFollowTo_46f670.cpp), the parameter lookup the merged 0x46ea80 (reconstruction/skyrim/ai/BGSProcedureFollow_46ea80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x48d500 BGSProcedureUseIdleMarker_48d500::UpdateTarget
// CI hash: 0x48d500 ?UpdateTarget@BGSProcedureUseIdleMarker_48d500@@UEAAXPEAUProcedureContext_48d500@@@Z
// Adapted bodies: the parameter lookup, after the merged 0x46ea80 (reconstruction/skyrim/ai/BGSProcedureFollow_46ea80.cpp)
#include "BGSProcedureUseIdleMarker_48d500.h"

// Keeps a target that is still alive; otherwise asks the first parameter for a new one, and gives up without it.
void BGSProcedureUseIdleMarker_48d500::UpdateTarget(ProcedureContext_48d500* a_context)
{
    ProcedureState_48d500* state = a_context->state;
    if (!state->target.IsValid()) {
        void* const       package = a_context->source->unk10;
        Parameter_48d500* parameter = static_cast<Parameter_48d500*>(parameters.Function45c380(0, package));
        if (parameter) {
            const SearchArgs_48d500 args(a_context->source->unk00, a_context->source->unk08);
            state->target = parameter->FindTarget(args);
        } else {
            Function496600(a_context);
        }
    }
}
