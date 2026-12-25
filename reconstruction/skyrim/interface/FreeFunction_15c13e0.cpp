// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15c13e0 SendContentEvent
// 0x15c1500 SendContentEvent
// 0x15c1a40 SendHostEvent
// 0x15c1b40 SendHostEvent14
// Adapted bodies: CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:192, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15c13e0 ?SendContentEvent@@YAXIPEBVCreationInfo@@UHostValue@@1@Z
// CI hash: 0x15c1500 ?SendContentEvent@@YAXIPEBVCreationInfo@@UHostValue@@@Z
// CI hash: 0x15c1a40 ?SendHostEvent@@YAXIUHostValue@@00@Z
// CI hash: 0x15c1b40 ?SendHostEvent14@@YAXIUHostValue@@0@Z
#include "FreeFunction_15c13e0.h"

#include "HostValue.h"

// Tells the host about an event that concerns one piece of content, with two more values.
void SendContentEvent(std::uint32_t a_event, const CreationInfo* a_content, HostValue a_first, HostValue a_second)
{
    std::vector<HostValue> values;
    values.push_back(a_content->contentId.c_str());
    values.push_back(a_first);
    values.push_back(a_second);
    if (g_hostCallback) {
        g_hostCallback(a_event, values);
    }
}

// Tells the host about an event that concerns one piece of content, with one more value.
void SendContentEvent(std::uint32_t a_event, const CreationInfo* a_content, HostValue a_value)
{
    std::vector<HostValue> values;
    values.push_back(a_content->contentId.c_str());
    values.push_back(a_value);
    if (g_hostCallback) {
        g_hostCallback(a_event, values);
    }
}

// Tells the host about an event with three values.
void SendHostEvent(std::uint32_t a_event, HostValue a_first, HostValue a_second, HostValue a_third)
{
    std::vector<HostValue> values;
    values.push_back(a_first);
    values.push_back(a_second);
    values.push_back(a_third);
    if (g_hostCallback) {
        g_hostCallback(a_event, values);
    }
}

// Tells the host about an event with two values.
void SendHostEvent14(std::uint32_t a_unused, HostValue a_first, HostValue a_second)
{
    std::vector<HostValue> values;
    values.push_back(a_first);
    values.push_back(a_second);
    if (g_hostCallback) {
        g_hostCallback(kHostEvent_14, values);
    }
}
