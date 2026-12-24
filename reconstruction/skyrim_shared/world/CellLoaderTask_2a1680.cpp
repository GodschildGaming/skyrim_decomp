// Source exposure: mixed (the pinned image listing; the 2013 symbol map; community declarations).
// Code origin: adapted from the unit of its twin 0xecd410 (leaves/TableQueries); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x2a1680 CellLoaderTask_2a1680::GetCanCancel
// CI hash: 0x2a1680 ?GetCanCancel@CellLoaderTask_2a1680@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0xecd410 (leaves/TableQueries)
#include "CellLoaderTask_2a1680.h"

// Moves a task that has not started yet to the cancelled state and reports whether that worked.
bool CellLoaderTask_2a1680::GetCanCancel()
{
    // Atomic claim of the state, as in CellLoaderTask::PostProcess.
    return _InterlockedCompareExchange(&state, kStateCancelled, kStateWaiting) == kStateWaiting;
}
