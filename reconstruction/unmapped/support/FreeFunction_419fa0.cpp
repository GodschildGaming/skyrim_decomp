// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart pointer comes from reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x419fa0 Function419fa0
// CI hash: 0x419fa0 ?Function419fa0@@YAXPEAUList419fa0@@@Z
// Adapted bodies: none written here; the release is NiPointer::operator= of the included smart pointer header.
#include "FreeFunction_419fa0.h"

// Drops the reference held by every member of the current list, if there is one, makes the given list
// current, and calls the third virtual slot of every member of the new list, if it is not null.
void Function419fa0(List419fa0* a_list)
{
    List419fa0* previous = gCurrentList419fa0;
    if (previous) {
        for (Member419fa0** member = previous->members.begin(); member != previous->members.end(); ++member) {
            (*member)->held = nullptr;
        }
    }
    gCurrentList419fa0 = a_list;
    if (a_list) {
        for (Member419fa0** member = a_list->members.begin(); member != a_list->members.end(); ++member) {
            (*member)->Function02();
        }
    }
}
