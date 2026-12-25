// Source exposure: binary-analysis (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15c36d0 DownloadProgressBar::MoveTop
// Adapted bodies: none
#include "DownloadProgressBar_15c36d0.h"

// Shifts the top and bottom edges by the distance from the current top to a_top.
void DownloadProgressBar::MoveTop(float a_top)
{
    ShiftEdges(top, bottom, a_top - top);
}
