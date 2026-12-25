// Source exposure: mixed (community declarations through FreeFunction_11234f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1131560 TreeNode1131560<unsigned short>::operator=
// CI hash: 0x1131560 ??4?$TreeNode1131560@G@@QEAAAEAU0@AEBU0@@Z
// 0x1131590 TreeNode1131560<unsigned int>::operator=
// CI hash: 0x1131590 ??4?$TreeNode1131560@I@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none
#include "TreeNode1131560.h"

// Copies a node. Both readings of the shared storage are copied, the child numbers first and then the whole value.
template <class Index>
TreeNode1131560<Index>& TreeNode1131560<Index>::operator=(const TreeNode1131560& a_other)
{
    low = a_other.low;
    high = a_other.high;
    children = a_other.children;
    value = a_other.value;
    unk28 = a_other.unk28;
    unkAfter28 = a_other.unkAfter28;
    return *this;
}

template TreeNode1131560<std::uint16_t>& TreeNode1131560<std::uint16_t>::operator=(const TreeNode1131560&);
template TreeNode1131560<std::uint32_t>& TreeNode1131560<std::uint32_t>::operator=(const TreeNode1131560&);
