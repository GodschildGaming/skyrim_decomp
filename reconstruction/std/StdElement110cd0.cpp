// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the matched 0xa7dbf0 (std/StdElementa7dbf0): an explicit instantiation of the compiler's standard header template; the twin differs only in the address and the placeholder name.
// Adapted bodies: the compared body, from its twin 0xa7dbf0 (std/StdElementa7dbf0.cpp)
// 0x110cd0 std::_Tree_unchecked_const_iterator<>::operator++
// CI hash: 0x110cd0 ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHPEAUStdElement110cd0@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
#include "StdElement110cd0.h"

using Pair = std::pair<const int, StdElement110cd0*>;

// Moves an iterator to the next node of the map.
template std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<Pair>>>& std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<Pair>>>::operator++();
