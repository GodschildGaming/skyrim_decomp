// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pool_eb46a0, g_pool_eb46a0, g_state_eb46a0, g_first_eb46a0, g_second_eb46a0, Initialize_eb46a0, Release_eb46a0, Functioneb46a0, FreeBlock_eb46a0, block: GUESS(low)
#pragma once

struct Pool_eb46a0;
extern "C" Pool_eb46a0 g_pool_eb46a0;
extern "C" int g_state_eb46a0;
extern "C" void* g_first_eb46a0;
extern "C" void* g_second_eb46a0;
void Initialize_eb46a0(Pool_eb46a0*, int*);
void Release_eb46a0(Pool_eb46a0*, void*, unsigned);

void Functioneb46a0();
