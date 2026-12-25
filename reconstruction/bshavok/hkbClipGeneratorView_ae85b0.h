// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class view comes from hkbClipGeneratorView_ae79f0.h of this change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NodeListener325bb90, Slot00, Slot01, Slot02, Slot03, g_nodeListener325bb90, a_node, a_flag: GUESS(low) STANDIN; the global object at 0x325BB90, called through its fourth virtual function
#pragma once

#include "hkbClipGeneratorView_ae79f0.h"

// guess: an object that is told about nodes that carry user data.
class NodeListener325bb90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03(const hkbContext& a_context, hkbNodeView* a_node, std::uint32_t a_flag);
};

extern NodeListener325bb90* g_nodeListener325bb90;
