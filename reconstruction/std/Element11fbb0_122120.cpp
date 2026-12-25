// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header template over the element of the merged unmapped/support/Obj11fbb0.h; the choice of the vector member follows std/StdElement1287a60 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none is written out, the compared body is the standard container's own member; the instantiation follows std/StdElement1287a60.cpp of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// 0x122120 Elements11fbb0::vector
// CI hash: 0x122120 ??0?$vector@VElement11fbb0@@V?$allocator@VElement11fbb0@@@std@@@std@@QEAA@AEBV01@@Z
// Names as labelled in the header.
#include "Element11fbb0_122120.h"

// The library's request for a block of memory; the program has it as a function of its own at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
// The library's copy of a range into raw storage; the merged unmapped/support/Obj11fbb0 gives it a name of its own, but the vector can only call it
// under the library's name.
extern template Element11fbb0* std::_Uninitialized_copy(Element11fbb0* const, Element11fbb0* const, Element11fbb0*, std::allocator<Element11fbb0>&);  // callee at 0x11fbb0

// Makes a copy of another vector, with room for exactly its elements.
template Elements11fbb0::vector(const Elements11fbb0&);
