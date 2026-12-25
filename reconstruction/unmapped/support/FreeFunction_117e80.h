// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; through FreeFunction_1186a0.h and BSStringT_10c5b0.h, sibling game-code declarations).
// Code origin: written from the pinned image listing; the loop follows the merged 0x1186a0 (unmapped/support/FreeFunction_1186a0), here with the allocator passed first and no result. The steps are those of the standard library's std::_Uninitialized_copy_al_unchecked (compiler header xmemory).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function117e80, Function1181b0, a_allocator, a_first, a_last, a_dest: GUESS(low)
// backout: GUESS(low)
// BSString, Backout1186a0, Callee117ce0: declared and labelled in the included header
#pragma once

#include "FreeFunction_1186a0.h"

// Copies [a_first, a_last) into raw storage at a_dest. The caller at 0x58e8fd passes a string list as the allocator, as the
// standard vector does when it moves its elements to a larger block.
void Function117e80(std::allocator<BSString>& a_allocator, const BSString* a_first, const BSString* a_last,
                    BSString* a_dest);  // compared: 0x117e80

// Copies [a_first, a_last) into raw storage at a_dest; a second copy of the same steps in the image.
void Function1181b0(std::allocator<BSString>& a_allocator, const BSString* a_first, const BSString* a_last,
                    BSString* a_dest);  // compared: 0x1181b0
