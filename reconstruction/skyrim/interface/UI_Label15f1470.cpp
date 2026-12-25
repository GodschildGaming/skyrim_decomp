// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x15f1470 UI_Label15f1470::SetIconColour
// CI hash: 0x15f1470 ?SetIconColour@UI_Label15f1470@@QEAAXI@Z
// 0x16091b0 UI_Label16091b0::SetIconColour
// CI hash: 0x16091b0 ?SetIconColour@UI_Label16091b0@@QEAAXI@Z
#include "UI_Label15f1470.h"

// Tints the widget's icon.
void UI_Label15f1470::SetIconColour(std::uint32_t a_packed)
{
    icon->SetColour(a_packed);
}

// The same for the second widget.
void UI_Label16091b0::SetIconColour(std::uint32_t a_packed)
{
    icon->SetColour(a_packed);
}
