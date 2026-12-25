// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x125ac30 TextTarget_125ac30::TextTarget_125ac30
// CI hash: 0x125ac30 ??0TextTarget_125ac30@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "TextTarget_125ac30.h"

// Starts empty, then reads its value from a_text.
TextTarget_125ac30::TextTarget_125ac30(const char* a_text) :
    TextTarget_125ac30()
{
    Function125ad40(a_text);
}
