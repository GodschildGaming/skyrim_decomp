// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except GFxValue::~GFxValue in the header, which follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf8b30 GFxValue::ObjectInterface::Functioncf8b30
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf8b30.h"

// Hands the array elements from a_idx on to a_visitor, a_count of them or all the rest
// when a_count is negative, stopping at the end of the array. Each element is converted
// into one reused value; an empty slot is passed as undefined.
void GFxValue::ObjectInterface::Functioncf8b30(void* a_data, ArrVisitor* a_visitor, std::uint32_t a_idx, std::int32_t a_count) const
{
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    GASArrayObject* const array = static_cast<GASArrayObject*>(static_cast<GASObjectInterface*>(a_data));
    GFxValue value;
    const std::uint32_t size = array->size;
    if (a_idx >= size) {
        return;
    }
    if (a_count < 0) {
        a_count = size - a_idx;
    }
    const std::uint32_t requestedEnd = a_idx + a_count;
    const std::uint32_t endIdx = size < requestedEnd ? size : requestedEnd;
    for (std::uint32_t i = a_idx; i < endIdx; ++i) {
        const GASValue* const element = array->GetElementPtr(i);
        if (element) {
            _movieRoot->ASValueToGFxValue(environment, *element, &value);
        } else {
            value.SetUndefined();
        }
        a_visitor->Visit(i, value);
    }
}
