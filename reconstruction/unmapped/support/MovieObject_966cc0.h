// Source exposure: mixed (community declarations and CrashLogger names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovieObject_966cc0, MovieObject_966cc0::MovieObject_966cc0, a_movie, value: GUESS(low) STANDIN
// GFxValue, GFxMovie, GFxMovieView, GPtr: declared and labelled in the included merged LoadingMenu_94b4e0.h
#pragma once

#include "../../skyrim/interface/LoadingMenu_94b4e0.h"

// A script object of the movie, made empty.
class MovieObject_966cc0
{
public:
    explicit MovieObject_966cc0(const GPtr<GFxMovieView>& a_movie);

    GFxValue value;  // 00
};
