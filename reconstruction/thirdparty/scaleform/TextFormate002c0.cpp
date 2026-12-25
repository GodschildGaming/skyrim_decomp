// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142280000_0_f4.cpp:7
// 0xe002c0 TextFormate002c0::SetImageDesc
// CI hash: 0xe002c0 ?SetImageDesc@TextFormate002c0@@QEAAXPEAUHTMLImageTagDesc@@@Z
// Adapted bodies: SetImageDesc and the pointer assignment follow the cited text of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TextFormate002c0.h"

// Sets the image of this format and marks it as present, also when it is null.
void TextFormate002c0::SetImageDesc(HTMLImageTagDesc* a_image)
{
    pImageDesc = a_image;
    PresentMask |= kImageDescPresent;
}
