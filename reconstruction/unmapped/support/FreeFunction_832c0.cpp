// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x832c0 Function832c0

#include "FreeFunction_832c0.h"

// Initializes six global handler slots with factory instances, tag pointers, and active flags.
void Function832c0()
{
    g_ptr0_832c0 = FactoryA832c0();
    g_tag0_832c0 = g_srcTag0_832c0;
    g_flag0_832c0 = true;

    g_ptr1_832c0 = FactoryB832c0();
    g_tag1_832c0 = g_srcTag1_832c0;
    g_flag1_832c0 = true;

    g_ptr2_832c0 = FactoryB832c0();
    g_tag2_832c0 = g_srcTag2_832c0;
    g_flag2_832c0 = true;

    g_ptr3_832c0 = FactoryC832c0();
    g_tag3_832c0 = g_srcTag3_832c0;
    g_flag3_832c0 = false;

    g_ptr4_832c0 = FactoryC832c0();
    g_tag4_832c0 = g_srcTag4_832c0;
    g_flag4_832c0 = false;

    g_ptr5_832c0 = FactoryC832c0();
    g_flag5_832c0 = false;
}
