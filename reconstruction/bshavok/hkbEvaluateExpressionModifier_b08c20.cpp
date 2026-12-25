// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb08c20 hkbEvaluateExpressionModifier::SetInternalState
// CI hash: 0xb08c20 ?SetInternalState@hkbEvaluateExpressionModifier@@UEAAXAEBVhkbContext@@AEBVhkbEvaluateExpressionModifierInternalState@@@Z
// Adapted bodies: none.
#include "hkbEvaluateExpressionModifier_b08c20.h"

// Takes back what each expression did in the last frame.
void hkbEvaluateExpressionModifier::SetInternalState(const hkbContext& a_context, const hkbEvaluateExpressionModifierInternalState& a_state)
{
    const int numExpressions = expressions->expressionsData._size;
    for (int i = 0; i < numExpressions; i++) {
        hkbExpressionData&            data = expressions->expressionsData._data[i];
        const InternalExpressionData& state = a_state.internalExpressionsData._data[i];
        data.raisedEvent = state.raisedEvent;
        data.wasTrueInPreviousFrame = state.wasTrueInPreviousFrame;
    }
    unk68 = 0;
}
