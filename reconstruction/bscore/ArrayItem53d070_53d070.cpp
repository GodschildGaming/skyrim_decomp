// Source exposure: mixed (the pinned image listing; community headers through bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor are those of reconstruction/bscore/BSTArray.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53d070 BSTArray::`scalar deleting destructor'
// CI hash: 0x53d070 ??_G?$BSTArray@PEAUArrayItem53d070@@@@QEAAPEAXI@Z
// Adapted bodies: none in this file; the included bscore/BSTArray.h states its own
#include "ArrayItem53d070_53d070.h"

// emission helper, not compared
void DeleteArray53d070(BSTArray<ArrayItem53d070*>* a_array)
{
    delete a_array;
}
