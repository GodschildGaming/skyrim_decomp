// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x112620 std::_Ptr_base<SharedTarget112620>::_Move_construct_from<SharedTarget112620>
// CI hash: 0x112620 ??$_Move_construct_from@VSharedTarget112620@@@?$_Ptr_base@VSharedTarget112620@@@std@@IEAAX$$QEAV01@@Z
// Adapted bodies: none.
#include "StdShared112620.h"

// Takes over the pointer and the reference block of another shared pointer and leaves that one empty.
// guess: that the object is a shared pointer; it is a pair of pointers, and no direct call in the image shows more.
template void std::_Ptr_base<SharedTarget112620>::_Move_construct_from<SharedTarget112620>(std::_Ptr_base<SharedTarget112620>&&);
