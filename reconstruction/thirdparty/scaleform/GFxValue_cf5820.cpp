// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf5820 GFxValue::ObjectInterface::GetElement
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf5820.h"

// Clears a_val, then converts the array element at a_idx into it; returns false when the
// index is past the end or the slot is empty.
bool GFxValue::ObjectInterface::GetElement(void* a_data, std::uint32_t a_idx, GFxValue* a_val) const
{
    a_val->SetUndefined();
    GASArrayObject* const array = static_cast<GASArrayObject*>(static_cast<GASObjectInterface*>(a_data));
    if (a_idx >= array->size) {
        return false;
    }
    const GASValue* const element = array->GetElementPtr(a_idx);
    if (!element) {
        return false;
    }
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    _movieRoot->ASValueToGFxValue(environment, *element, a_val);
    return true;
}
