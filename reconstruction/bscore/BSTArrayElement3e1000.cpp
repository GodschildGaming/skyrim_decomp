// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: one instantiation of the template member End in BSTArrayIterator.h, which follows the merged bsscript/Script_3463b0.h.
// Adapted bodies: BSTArrayWithIterators::End, from the merged bsscript/Script_3463b0.h.
// 0x3e1000 BSTArrayWithIterators<BSTArray, BSTArrayElement3e1000>::End
// CI hash: 0x3e1000 ?End@?$BSTArrayWithIterators@VBSTArray@@UBSTArrayElement3e1000@@@@QEAA?AV?$BSTArrayIterator@UBSTArrayElement3e1000@@@@XZ
#include "BSTArrayElement3e1000.h"

// Gives the position one past the last element of the array, or an empty one when there are no elements.
template BSTArrayIterator<BSTArrayElement3e1000> BSTArrayWithIterators<BSTArray, BSTArrayElement3e1000>::End();
