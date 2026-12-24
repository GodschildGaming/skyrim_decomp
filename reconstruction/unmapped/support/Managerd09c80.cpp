// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xd09c80 Managerd09c80::GetNoded09c80
// CI hash: 0xd09c80 ?GetNoded09c80@Managerd09c80@@QEAAPEAUNoded09c80@@PEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Managerd09c80.h"

#include <cstring>

// Returns the shared node for the text, or the empty one.
Noded09c80* Managerd09c80::GetNoded09c80(const char* a_text)
{
    if (!a_text) {
        return empty;
    }
    return CreateNoded09c80(a_text, std::strlen(a_text));
}
