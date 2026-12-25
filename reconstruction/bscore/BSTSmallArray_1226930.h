// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray_1226930, array: GUESS(low) STANDIN; the class that owns the array is unknown
// BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from BSTSmallArray_cd27f0.h
#pragma once

#include "BSTSmallArray_cd27f0.h"

// Holds one small array with 0x78 bytes of storage of its own.
class BSTSmallArray_1226930
{
public:
    ~BSTSmallArray_1226930();  // compared: 0x1226930

    BSTSmallArray<0x78> array;  // 00
};
static_assert(sizeof(BSTSmallArray_1226930) == 0x88, "BSTSmallArray_1226930 size");
