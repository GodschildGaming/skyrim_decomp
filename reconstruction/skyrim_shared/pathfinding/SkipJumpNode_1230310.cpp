// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_c_f4.cpp:154
// 0x1230310 SkipJumpNode::operator()
// CI hash: 0x1230310 ??RSkipJumpNode@@UEAA?AW4ForEachResult@BSContainer@@AEBVBSPathingNode@@MM@Z
// Adapted bodies: SkipJumpNode::operator() follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "SkipJumpNode_1230310.h"

// Looks at one node and its distance along the path; the distance before it is not used.
// A jump node is passed over: its successor is stored if it lies beyond the threshold.
BSContainer::ForEachResult SkipJumpNode::operator()(const BSPathingNode& a_node, float, float a_distance)
{
    BSContainer::ForEachResult result = BSContainer::kContinue;
    if (skipJump) {
        if (a_distance > threshold) {
            location = a_node.location;
            tangent = a_node.tangent;
            result = BSContainer::kStop;
        } else {
            skipJump = false;
        }
    } else if (a_distance > threshold) {
        result = BSContainer::kStop;
    } else {
        BSTSmartPointer<MovementMessage> action{ nullptr };
        skipJump = a_node.GetActionAtNode(action) && action.ptr->GetMessageType() == MovementMessageJump::GetTypeID();
    }
    return result;
}
