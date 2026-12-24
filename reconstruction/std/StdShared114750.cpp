// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x114750 std::_Ptr_base<SharedTarget114750>::_Swap
// CI hash: 0x114750 ?_Swap@?$_Ptr_base@VSharedTarget114750@@@std@@IEAAXAEAV12@@Z
// Adapted bodies: none.
#include "StdShared114750.h"

// Exchanges the pointers and the reference blocks of two shared pointers.
// noexcept: the library declares the member so.
// guess: that the object is a shared pointer; it is a pair of pointers, and no direct call in the image shows more.
template void std::_Ptr_base<SharedTarget114750>::_Swap(std::_Ptr_base<SharedTarget114750>&) noexcept;
