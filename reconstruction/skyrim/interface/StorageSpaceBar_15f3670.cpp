// Source exposure: binary-analysis (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15f3670 StorageSpaceBar::HideProgress
// 0x15f3770 StorageSpaceBar::HasMoreFreeThan
// 0x15f37a0 StorageSpaceBar::MoveTop
// 0x15f3800 StorageSpaceBar::SetNeededSize
// 0x15f3830 StorageSpaceBar::StartProgress
// Adapted bodies: none
#include "StorageSpaceBar_15f3670.h"

// Stops showing progress and resets it to zero.
void StorageSpaceBar::HideProgress()
{
    showProgress = false;
    progress = 0.0;
}

// Compares the free space, converted to a float, with a_amount.
bool StorageSpaceBar::HasMoreFreeThan(float a_amount) const
{
    return static_cast<float>(freeSize) > a_amount;
}

// Shifts the top and bottom edges by the distance from the current top to a_top.
void StorageSpaceBar::MoveTop(float a_top)
{
    ShiftEdges(top, bottom, a_top - top);
}

// Stores the needed size, notes whether it is below the free space and calls the layout slot.
void StorageSpaceBar::SetNeededSize(std::uint64_t a_size)
{
    neededSize = a_size;
    fits = a_size < freeSize;
    Slot0E();
}

// Starts showing progress, beginning at zero.
void StorageSpaceBar::StartProgress()
{
    showProgress = true;
    progress = 0.0;
}
