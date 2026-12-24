// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: one instantiation of the template member End in BSTArrayIterator.h, which follows the merged bsscript/Script_3463b0.h.
// Adapted bodies: BSTArrayWithIterators::End, from the merged bsscript/Script_3463b0.h.
// 0x805a10 BSTArrayWithIterators<BSTArray, BSTArrayElement805a10>::End
// CI hash: 0x805a10 ?End@?$BSTArrayWithIterators@VBSTArray@@UBSTArrayElement805a10@@@@QEAA?AV?$BSTArrayIterator@UBSTArrayElement805a10@@@@XZ
#include "BSTArrayElement805a10.h"

// Gives the position one past the last element of the array, or an empty one when there are no elements.
template BSTArrayIterator<BSTArrayElement805a10> BSTArrayWithIterators<BSTArray, BSTArrayElement805a10>::End();
