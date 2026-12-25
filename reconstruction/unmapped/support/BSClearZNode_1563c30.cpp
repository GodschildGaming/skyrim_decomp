// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1563c30 BSClearZNode::dtor_deleting
// CI hash: 0x1563c30 ??_GBSClearZNode@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSClearZNode_1563c30.h"

// Puts the node's own members back to the values its constructor gives them.
BSClearZNode::~BSClearZNode()
{
    flag128 = false;
    flag129 = false;
    field130 = 100.0f;
    field12C = 283840.0f;
}
