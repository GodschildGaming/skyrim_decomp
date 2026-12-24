// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x12cd70 (std/P8_12cd70.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x134810 std::_Vector_alloc<std::_Vec_base_types<P8, std::allocator<P8>>>::_Make_iterator
// CI hash: 0x134810 ?_Make_iterator@?$_Vector_alloc@U?$_Vec_base_types@UP8@@V?$allocator@UP8@@@std@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UP8@@@std@@@std@@@2@QEAUP8@@@Z
// Adapted bodies: the compared instantiation, from its twin 0x12cd70 (std/P8_12cd70.cpp, same change).
#include "P8_134810.h"

// Makes an iterator from a pointer to an element.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::vector<P8>::iterator std::_Vector_alloc<std::_Vec_base_types<P8, std::allocator<P8>>>::_Make_iterator(P8* const) noexcept;
