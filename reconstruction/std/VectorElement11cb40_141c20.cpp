// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x12cd70 (std/P8_12cd70.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x141c20 std::_Vector_alloc<std::_Vec_base_types<VectorElement11cb40, std::allocator<VectorElement11cb40>>>::_Make_iterator
// CI hash: 0x141c20 ?_Make_iterator@?$_Vector_alloc@U?$_Vec_base_types@UVectorElement11cb40@@V?$allocator@UVectorElement11cb40@@@std@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UVectorElement11cb40@@@std@@@std@@@2@QEAUVectorElement11cb40@@@Z
// Adapted bodies: the compared instantiation, from its twin 0x12cd70 (std/P8_12cd70.cpp, same change).
#include "VectorElement11cb40_141c20.h"

// Makes an iterator from a pointer to an element.
// noexcept: the standard header declares the member that way, and the instantiation has to repeat it.
template std::vector<VectorElement11cb40>::iterator std::_Vector_alloc<std::_Vec_base_types<VectorElement11cb40, std::allocator<VectorElement11cb40>>>::_Make_iterator(VectorElement11cb40* const) noexcept;
