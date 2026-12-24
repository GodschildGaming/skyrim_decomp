// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in AIProcess_702ee0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x702ee0 AIProcess::Function702ee0
// Adapted bodies: none. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CI hash: 0x702ee0 ?Function702ee0@AIProcess@@QEAAXAEBUObj702ee0@@@Z
#include "AIProcess_702ee0.h"

// Copies the six points into the high process data, when there is any.
void AIProcess::Function702ee0(const Obj702ee0& a_source)
{
    if (high) {
        high->unk088[0] = a_source.points[0];
        high->unk088[1] = a_source.points[1];
        high->unk088[2] = a_source.points[2];
        high->unk088[3] = a_source.points[3];
        high->unk088[4] = a_source.points[4];
        high->unk088[5] = a_source.points[5];
    }
}
