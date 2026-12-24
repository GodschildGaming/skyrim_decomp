// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours, written as in this author's own unit for 0x11c950 (std/VectorElement11c980_11c950.h), not published yet.
// SPDX-License-Identifier: CC0-1.0
// 0x12cd70 std::_Vector_alloc<std::_Vec_base_types<P8, std::allocator<P8>>>::_Make_iterator
// CI hash: 0x12cd70 ?_Make_iterator@?$_Vector_alloc@U?$_Vec_base_types@UP8@@V?$allocator@UP8@@@std@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UP8@@@std@@@std@@@2@QEAUP8@@@Z
// Adapted bodies: the form of the instantiation in this author's own unit for 0x11c950 (std/VectorElement11c980_11c950.cpp), not published yet; another member here.
#include "P8_12cd70.h"

// Makes an iterator from a pointer to an element.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::vector<P8>::iterator std::_Vector_alloc<std::_Vec_base_types<P8, std::allocator<P8>>>::_Make_iterator(P8* const) noexcept;
