// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations through the included shared headers; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4e5920 AStarSearch<ParentSpaceNode, TeleportLink, 1>::~AStarSearch
// CI hash: 0x4e5920 ??1?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@UEAA@XZ
// 0x4e91f0 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::~AStarSearch
// CI hash: 0x4e91f0 ??1?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@UEAA@XZ
// 0x4ebaa0 AStarSearch<BSFastNavmeshTriLocation, void*, 3>::~AStarSearch
// CI hash: 0x4ebaa0 ??1?$AStarSearch@UBSFastNavmeshTriLocation@@PEAX$02@@UEAA@XZ
// 0x11c9260 AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 22>::~AStarSearch
// CI hash: 0x11c9260 ??1?$AStarSearch@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@$0BG@@@UEAA@XZ
// 0x123dab0 AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::~AStarSearch
// CI hash: 0x123dab0 ??1?$AStarSearch@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@$0M@@@UEAA@XZ
// Adapted bodies: none.
#include "AStarSearch_4e5920.h"

// The members clean up after themselves.
template <class State, class Link, int InlineCount>
AStarSearch<State, Link, InlineCount>::~AStarSearch()
{
}

template class AStarSearch<ParentSpaceNode, TeleportLink, 1>;
template class AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>;
template class AStarSearch<BSFastNavmeshTriLocation, void*, 3>;
template class AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 22>;
template class AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>;
