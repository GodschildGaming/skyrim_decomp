// Source exposure: mixed (the pinned image listing; the 2013 symbol map; community declarations).
// Code origin: adapted from the unit of its twin 0xecd410 (leaves/TableQueries); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CellLoaderTask, CellLoaderTask::state: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); from the included header
// GetCanCancel: SYMBOLS(tesv-2013-map); listed there for ExteriorCellLoaderTask right after GetDescription, as this function is here
// CellLoaderTask_2a1680, kStateWaiting, kStateCancelled: GUESS(low)
#pragma once

#include "CellLoaderTask.h"

constexpr long kStateWaiting = 0;
constexpr long kStateCancelled = 6;

// The merged CellLoaderTask lacks this member function, so this view adds it.
class CellLoaderTask_2a1680 : public CellLoaderTask
{
public:
    bool GetCanCancel();  // compared: 0x2a1680
};
