// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15cffd0 AskForContent
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15cffd0 ?AskForContent@@YAXHPEBDHI@Z
#include "FreeFunction_15cffd0.h"

#include "HostValue.h"

// Hands the question to the host.
void AskForContent(std::int32_t a_request, const char* a_name, std::int32_t a_count, std::uint32_t a_event)
{
    std::vector<HostValue> values;
    values.push_back(a_request);
    values.push_back(a_name);
    values.push_back(a_count);
    if (g_hostCallback) {
        g_hostCallback(a_event, values);
    }
}
