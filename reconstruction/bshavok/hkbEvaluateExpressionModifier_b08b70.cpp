// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb08b70 hkbEvaluateExpressionModifier::GetInternalState
// CI hash: 0xb08b70 ?GetInternalState@hkbEvaluateExpressionModifier@@UEBAXAEBVhkbContext@@AEAVhkbEvaluateExpressionModifierInternalState@@@Z
// Adapted bodies: none.
#include "hkbEvaluateExpressionModifier_b08b70.h"

// Keeps what each expression did in the last frame.
void hkbEvaluateExpressionModifier::GetInternalState(const hkbContext& a_context, hkbEvaluateExpressionModifierInternalState& a_stateOut) const
{
    if (expressions) {
        const int numExpressions = expressions->expressionsData._size;
        SetArraySize(a_stateOut.internalExpressionsData, numExpressions);
        for (int i = 0; i < numExpressions; i++) {
            const hkbExpressionData& data = expressions->expressionsData._data[i];
            InternalExpressionData&  state = a_stateOut.internalExpressionsData._data[i];
            state.raisedEvent = data.raisedEvent;
            state.wasTrueInPreviousFrame = data.wasTrueInPreviousFrame;
        }
    }
}
