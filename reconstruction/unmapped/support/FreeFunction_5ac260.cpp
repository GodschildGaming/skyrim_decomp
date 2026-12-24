// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ac260 Function5ac260
// CI hash: 0x5ac260 ?Function5ac260@@YAXE@Z
// Adapted bodies: none.
#include "FreeFunction_5ac260.h"

// Set the mode and dispatch an event with an empty pointer list.
void Function5ac260(unsigned char mode)
{
    SetMode5ac260(true, mode);
    std::vector<void*> entries;
    Dispatch5ac260(20, &entries, 0);
}
