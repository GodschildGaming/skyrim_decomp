// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1536e90 Function1536e90
// CI hash: 0x1536e90 ?Function1536e90@@YAXPEAUHDR@ImageSpaceBaseData@@@Z
// Adapted bodies: none.
#include "FreeFunction_1536e90.h"

// Reverses the byte order of the nine HDR values.
void Function1536e90(ImageSpaceBaseData::HDR* a_hdr)
{
    SwapWords(a_hdr, sizeof(*a_hdr));
}
