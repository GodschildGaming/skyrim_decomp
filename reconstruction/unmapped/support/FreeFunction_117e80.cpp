// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; through FreeFunction_1186a0.h and BSStringT_10c5b0.h, sibling game-code declarations).
// Code origin: written from the pinned image listing; the loop follows the merged 0x1186a0 (unmapped/support/FreeFunction_1186a0), here with the allocator passed first and no result. The steps are those of the standard library's std::_Uninitialized_copy_al_unchecked (compiler header xmemory).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x117e80 Function117e80
// 0x1181b0 Function1181b0
// Adapted bodies: Function1186a0, reconstruction/unmapped/support/FreeFunction_1186a0.cpp, MIT; it follows Obj11f940::CopyRange, reconstruction/unmapped/support/Obj11f940.cpp, CC0-1.0. Changes: the allocator comes first and nothing is returned.
#include "FreeFunction_117e80.h"

// Copies the strings in [a_first, a_last) into raw storage at a_dest.
void Function117e80(std::allocator<BSString>& a_allocator, const BSString* a_first, const BSString* a_last,
                    BSString* a_dest)
{
    Backout1186a0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    backout.Release();
}

// Copies the strings in [a_first, a_last) into raw storage at a_dest.
void Function1181b0(std::allocator<BSString>& a_allocator, const BSString* a_first, const BSString* a_last,
                    BSString* a_dest)
{
    Backout1186a0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    backout.Release();
}
