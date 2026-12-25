// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:1060
// 0x14b8eb0 BSScript::Internal::VirtualMachine14b8eb0::CreateTasklet
// CI hash: 0x14b8eb0 ?CreateTasklet@VirtualMachine14b8eb0@Internal@BSScript@@UEAA_NPEAVStack14b8eb0@23@AEAVCodeTaskletPointer14b8eb0@23@@Z
// Adapted bodies: CreateTasklet follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "VirtualMachine14b8eb0.h"

// Makes the tasklet that runs the stack.
bool BSScript::Internal::VirtualMachine14b8eb0::CreateTasklet(Stack14b8eb0* a_stack, CodeTaskletPointer14b8eb0& a_tasklet)
{
    AutoMemContext context(kTaskletContext);
    a_tasklet = new CodeTasklet14ce5e0(a_stack, this, unk80);
    return true;
}
