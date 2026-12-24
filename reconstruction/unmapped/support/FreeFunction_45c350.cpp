// Source exposure: mixed (the pinned image listing; community and sibling declarations and CrashLogger layout through the included header).
// Code origin: adapted from the matched twin 0x45c380 (unmapped/leaves/Unk45c380_45c380); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45c350 Function45c350
// CI hash: 0x45c350 ?Function45c350@@YAPEAVIPackageData@@PEBUParameterArray45c350@@IPEBVBGSPackageDataList@@@Z
// Adapted bodies: the compared body, from its twin 0x45c380 (unmapped/leaves/Unk45c380_45c380)
#include "FreeFunction_45c350.h"

// Returns the data of one parameter, looked up in the package data list when it is not resolved yet.
IPackageData* Function45c350(const ParameterArray45c350* a_array, std::uint32_t a_index, const BGSPackageDataList* a_list)
{
    const Parameter45c350& parameter = a_array->parameters[a_index];
    return a_array->resolved ? parameter.data : a_list->GetByUID(parameter.uid);
}
