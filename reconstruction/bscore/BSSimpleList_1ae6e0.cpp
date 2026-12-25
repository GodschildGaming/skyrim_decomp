// Source exposure: mixed (sibling game-code declarations; community declarations; the pinned image listing).
// Code origin: the list template of reconstruction/bscore/BSSimpleList_1ae660.h (adapted there from sibling code), instantiated for a smart-pointer element.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ae6e0 BSSimpleList<NiPointer<NiRefObject>>::~BSSimpleList
// CI hash: 0x1ae6e0 ??1?$BSSimpleList@V?$NiPointer@VNiRefObject@@@@@@QEAA@XZ
// Adapted bodies: BSSimpleList::~BSSimpleList, BSSimpleList::RemoveAll (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66, :49), from the included header.
#include "BSSimpleList_1ae6e0.h"

// The destructor of a list whose items each hold one reference to an object.
template BSSimpleList<NiPointer<NiRefObject>>::~BSSimpleList();
