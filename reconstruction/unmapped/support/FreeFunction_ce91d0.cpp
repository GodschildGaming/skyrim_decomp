// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce91d0 Functionce91d0
// CI hash: 0xce91d0 ?Functionce91d0@@YAPEADPEAUBlockPage@BSSmallBlockAllocatorUtil@@@Z
// Adapted bodies: none
#include "FreeFunction_ce91d0.h"

// Gives the start of the memory that the page record manages.
// offsetof: the record is a member of the page, and the language has no conversion from a member to the object around it.
char* Functionce91d0(BSSmallBlockAllocatorUtil::BlockPage* a_page)
{
    return reinterpret_cast<char*>(a_page) - offsetof(WholePage_ce91d0, record);
}
