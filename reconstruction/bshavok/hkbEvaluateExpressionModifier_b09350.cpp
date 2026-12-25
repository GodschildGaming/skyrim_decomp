// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09350 hkbEvaluateExpressionModifier_b09350::SetInternalState
// CI hash: 0xb09350 ?SetInternalState@hkbEvaluateExpressionModifier_b09350@@QEAAXAEBVhkbEvaluateExpressionModifierInternalState_b09350@@@Z
// Adapted bodies: none
#include "hkbEvaluateExpressionModifier_b09350.h"

#include <new>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Takes over the remembered expression data from a saved state: assigns over the elements the modifier has
// and constructs the ones it lacks.
void hkbEvaluateExpressionModifier_b09350::SetInternalState(const hkbEvaluateExpressionModifierInternalState_b09350& a_state)
{
    const hkArray<ExpressionData_b09350>& saved = a_state.unk10;
    hkArray<ExpressionData_b09350>& own = unk60;

    const int newSize = saved._size;
    const int assigned = newSize > own._size ? own._size : newSize;
    const int capacity = own._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < newSize) {
        const int doubled = capacity * 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &own, newSize < doubled ? doubled : newSize, sizeof(ExpressionData_b09350));
    }

    const ExpressionData_b09350* source = saved._data;
    ExpressionData_b09350* destination = own._data;
    for (int i = 0; i < assigned; ++i) {
        destination[i] = source[i];
    }

    const int addedCount = newSize - assigned;
    const ExpressionData_b09350* addedSource = saved._data + assigned;
    ExpressionData_b09350* added = own._data + assigned;
    for (int i = 0; i < addedCount; ++i) {
        new (&added[i]) ExpressionData_b09350(addedSource[i]);
    }
    own._size = newSize;
}
