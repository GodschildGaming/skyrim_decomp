// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x600350 Function600350
// CI hash: 0x600350 ?Function600350@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_600350.h"

// Releases the movie and leaves the pointer empty.
static inline void ResetMovie(GPtr<GFxMovieView>& a_movie)
{
    if (a_movie.ptr) {
        a_movie.ptr->ReleaseMovie();
    }
    a_movie.ptr = nullptr;
}

// Lets go of the object that a script value holds and makes it the null value.
static inline void SetNull(GFxValue& a_value)
{
    if (a_value.IsManaged()) {
        a_value.objectInterface->ObjectRelease(&a_value, a_value.value);
        a_value.objectInterface = nullptr;
    }
    a_value.type = kNull600350;
}

// Lets go of the movie and of the script value kept with it.
void Function600350()
{
    ResetMovie(g_movieView3211b18);
    SetNull(g_movieValue3211b20);
}
