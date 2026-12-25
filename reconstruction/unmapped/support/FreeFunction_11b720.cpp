// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b720 Function11b720
// CI hash: 0x11b720 ?Function11b720@@YAPEAPEAUBSString@@PEAPEAU1@AEAPEAU1@AEBQEAU1@AEBU1@@Z
// Adapted bodies: none
#include "FreeFunction_11b720.h"

// Advances a_first to the first string equal to a_value without regard to case, or to a_last, and
// stores that position through a_result, which is returned.
BSString** Function11b720(BSString** a_result, BSString*& a_first, BSString* const& a_last,
    const BSString& a_value)
{
    while (a_first != a_last) {
        if (a_value.Compare(a_first->c_str()) == 0) {
            break;
        }
        ++a_first;
    }
    *a_result = a_first;
    return a_result;
}
