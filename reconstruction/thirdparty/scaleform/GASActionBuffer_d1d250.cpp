// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted (GASStringNode) from the merged reconstruction/thirdparty/scaleform/CallText_dd5790; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1d250 GASActionBuffer::~GASActionBuffer
// CI hash: 0xd1d250 ??_GGASActionBuffer@@UEAAPEAXI@Z
// Adapted bodies: GASStringNode::Release and GASString::~GASString follow GASStringNode::AddReferences and CallText::~CallText in the merged reconstruction/thirdparty/scaleform/CallText_dd5790.h.
#include "GASActionBuffer_d1d250.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14). Nothing to set up.
GASActionBuffer::GASActionBuffer() {}

// Nothing beyond the members: the strings, then the code block, then the counted base.
GASActionBuffer::~GASActionBuffer() {}
