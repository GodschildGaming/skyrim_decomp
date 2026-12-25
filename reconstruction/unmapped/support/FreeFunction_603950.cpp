// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x603950 Function603950
// Adapted bodies: none
// CI hash: 0x603950 ?Function603950@@YAXAEAVBSTArray@@II@Z
#include "FreeFunction_603950.h"

// Constructs a_count elements from index a_start on.
void Function603950(BSTArray& a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Element603950* item = static_cast<Element603950*>(a_array.data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (item) Element603950();
        ++item;
    }
}
