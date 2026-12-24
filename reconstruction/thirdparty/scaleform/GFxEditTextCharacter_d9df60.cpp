// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd9df60 GFxEditTextCharacter::Functiond9df60
// Adapted bodies: none
#include "GFxEditTextCharacter_d9df60.h"

// Takes each coordinate from the display info when its flag is set, else from the geometry record, and passes the
// point to 0xd03ee0 on the matrix. Subtracts the view rectangle's left and top, passes the point to 0xd03e90 on
// the same matrix, and returns the result divided by the scale.
PointF GFxEditTextCharacter::Functiond9df60(const DisplayInfo& info)
{
    // guess: both scales are the 20 twips per pixel that other solved movie units use.
    constexpr double kTwipsPerPixel = 20.0;
    constexpr float kTwipsPerPixelF = 20.0f;

    const GMatrix2D& ownMatrix = matrix;
    PointF position(
        info.IsFlagSet(DisplayInfo::kX) ? static_cast<float>(info.GetX() * kTwipsPerPixel) : static_cast<float>(geometry->x),
        info.IsFlagSet(DisplayInfo::kY) ? static_cast<float>(info.GetY() * kTwipsPerPixel) : static_cast<float>(geometry->y));
    PointF returned;
    ownMatrix.Functiond03ee0(&returned, position);
    position.x = returned.x;
    position.y = returned.y;
    const RectF* const viewRect = document->GetViewRect();
    const PointF corner(viewRect->left, viewRect->top);
    position.x -= corner.x;
    position.y -= corner.y;
    ownMatrix.Functiond03e90(&returned, position);
    position.x = returned.x / kTwipsPerPixelF;
    position.y = returned.y / kTwipsPerPixelF;
    return position;
}
