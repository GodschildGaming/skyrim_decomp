// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x966cc0 MovieObject_966cc0::MovieObject_966cc0
// CI hash: 0x966cc0 ??0MovieObject_966cc0@@QEAA@AEBV?$GPtr@VGFxMovieView@@@@@Z
// Adapted bodies: none.
#include "MovieObject_966cc0.h"

// Lets the movie make the object.
MovieObject_966cc0::MovieObject_966cc0(const GPtr<GFxMovieView>& a_movie)
{
    a_movie->CreateObject(&value, nullptr, nullptr, 0);
}
