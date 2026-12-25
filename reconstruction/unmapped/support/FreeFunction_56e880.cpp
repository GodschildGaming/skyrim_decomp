// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x56e880 Function56e880
// 0x56e930 Function56e930
// 0x56e9e0 Function56e9e0
// 0x56ea90 Function56ea90
// 0x56eb40 Function56eb40
// s_dispatch3204990: GUESS(low); placeholder name
// Adapted bodies: none.
#include "FreeFunction_56e880.h"

// The handler table at 0x3204990: a row for each kind of the first object, an entry in the row for each kind of the second.
// It is the table that FreeFunction_565570.h declares as g_dispatch3204990. It is static here because these functions read
// it only once although they store through it, so the original presumably kept it private to one source file.
// The function at 0x566ec0, not reconstructed here, allocates the table.
static Handler565570** s_dispatch3204990;

// Sets the handlers for the pairs whose first object is of kind g_kind32049b4.
void Function56e880()
{
    s_dispatch3204990[g_kind32049b4][g_kind32049a0] = &Function56ee80;
    s_dispatch3204990[g_kind32049b4][g_kind32049a4] = &Function56ee60;
    s_dispatch3204990[g_kind32049b4][g_kind32049ac] = &Function56ee70;
    s_dispatch3204990[g_kind32049b4][g_kind32049a8] = &Function56ed80;
    s_dispatch3204990[g_kind32049b4][g_kind32049b4] = &Function56eca0;
    s_dispatch3204990[g_kind32049b4][g_kind32049b0] = &Function56ed10;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049b0.
void Function56e930()
{
    s_dispatch3204990[g_kind32049b0][g_kind32049a0] = &Function56f130;
    s_dispatch3204990[g_kind32049b0][g_kind32049a4] = &Function56f110;
    s_dispatch3204990[g_kind32049b0][g_kind32049ac] = &Function56f120;
    s_dispatch3204990[g_kind32049b0][g_kind32049a8] = &Function56f020;
    s_dispatch3204990[g_kind32049b0][g_kind32049b4] = &Function56efa0;
    s_dispatch3204990[g_kind32049b0][g_kind32049b0] = &Function56ef20;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049a8.
void Function56e9e0()
{
    s_dispatch3204990[g_kind32049a8][g_kind32049a0] = &Function56f510;
    s_dispatch3204990[g_kind32049a8][g_kind32049a4] = &Function56f3f0;
    s_dispatch3204990[g_kind32049a8][g_kind32049ac] = &Function56f480;
    s_dispatch3204990[g_kind32049a8][g_kind32049a8] = &Function56f1d0;
    s_dispatch3204990[g_kind32049a8][g_kind32049b4] = &Function56f2b0;
    s_dispatch3204990[g_kind32049a8][g_kind32049b0] = &Function56f350;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049a4.
void Function56ea90()
{
    s_dispatch3204990[g_kind32049a4][g_kind32049a0] = &Function56f680;
    s_dispatch3204990[g_kind32049a4][g_kind32049a4] = &Function56f5b0;
    s_dispatch3204990[g_kind32049a4][g_kind32049ac] = &Function56f670;
    s_dispatch3204990[g_kind32049a4][g_kind32049a8] = &Function56f5e0;
    s_dispatch3204990[g_kind32049a4][g_kind32049b4] = &Function56f5c0;
    s_dispatch3204990[g_kind32049a4][g_kind32049b0] = &Function56f5d0;
}

// Sets the handlers for the pairs whose first object is of kind g_kind32049ac.
void Function56eb40()
{
    s_dispatch3204990[g_kind32049ac][g_kind32049a0] = &Function56f760;
    s_dispatch3204990[g_kind32049ac][g_kind32049a4] = &Function56f750;
    s_dispatch3204990[g_kind32049ac][g_kind32049ac] = &Function56f690;
    s_dispatch3204990[g_kind32049ac][g_kind32049a8] = &Function56f6c0;
    s_dispatch3204990[g_kind32049ac][g_kind32049b4] = &Function56f6a0;
    s_dispatch3204990[g_kind32049ac][g_kind32049b0] = &Function56f6b0;
}
