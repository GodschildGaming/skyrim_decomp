// Source exposure: mixed (the executable's run-time type information; community and sibling declarations through the included NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTriShape: EXE_RTTI STANDIN; partial view, only the reference count this unit reads
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// g_fenceShape: GUESS(low); the merged BSLight_1575930.h has the same global under this name
#pragma once

#include "../gamebryo/nimain/NiPointer.h"

// Only the reference count of the shape matters here; the classes between it and NiRefObject are left out.
class BSTriShape : public NiRefObject
{
};

extern NiPointer<BSTriShape> g_fenceShape;
