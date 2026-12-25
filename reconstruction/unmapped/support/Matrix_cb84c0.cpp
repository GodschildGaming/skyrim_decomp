// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcb84c0 Matrix_cb84c0::Matrix_cb84c0
// CI hash: 0xcb84c0 ??0Matrix_cb84c0@@QEAA@HH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "Matrix_cb84c0.h"

// Makes room for all the elements; they are not given a value.
Matrix_cb84c0::Matrix_cb84c0(int a_numRows, int a_numColumns) :
    numRows(a_numRows), numColumns(a_numColumns)
{
    elements.SetSize(a_numRows * a_numColumns);
}
