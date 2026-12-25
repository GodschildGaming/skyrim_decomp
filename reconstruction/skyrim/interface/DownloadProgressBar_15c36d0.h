// Source exposure: binary-analysis (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element, ShiftEdges: from skyrim/interface/StorageSpaceBar_15f3670.h, labelled there
// DownloadProgressBar: STANDIN EXE_RTTI; the class and its base are the image's, that it owns this function is a guess from the neighbouring functions
// MoveTop, a_top: GUESS(low)
#pragma once

#include "StorageSpaceBar_15f3670.h"

// The bar that shows the progress of a download. The merged unmapped/support/DownloadProgressBar_119920.h has another partial view of it, with
// the members its destructor cleans up and without the rectangle used here.
class DownloadProgressBar : public UI_element
{
public:
    // Moves the element so that its top edge is at a_top, keeping its height.
    void MoveTop(float a_top);  // compared: 0x15c36d0
};
