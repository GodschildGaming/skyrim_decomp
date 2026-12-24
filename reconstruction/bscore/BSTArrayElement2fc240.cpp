// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: one instantiation of the template member End in BSTArrayIterator.h, which follows the merged bsscript/Script_3463b0.h.
// Adapted bodies: BSTArrayWithIterators::End, from the merged bsscript/Script_3463b0.h.
// 0x2fc240 BSTArrayWithIterators<BSTArray, BSTArrayElement2fc240>::End
// CI hash: 0x2fc240 ?End@?$BSTArrayWithIterators@VBSTArray@@UBSTArrayElement2fc240@@@@QEAA?AV?$BSTArrayIterator@UBSTArrayElement2fc240@@@@XZ
#include "BSTArrayElement2fc240.h"

// Gives the position one past the last element of the array, or an empty one when there are no elements.
template BSTArrayIterator<BSTArrayElement2fc240> BSTArrayWithIterators<BSTArray, BSTArrayElement2fc240>::End();
