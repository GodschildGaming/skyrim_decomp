// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of std::_String_val, in the form of the merged 0x13b5c0 (std/StdString13b5c0).
// SPDX-License-Identifier: CC0-1.0
// 0x10d050 std::_String_val<std::_Simple_types<char>>::_Myptr
// CI hash: 0x10d050 ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEAAPEADXZ
// Adapted bodies: none.
#include "StdString10d050.h"

// Returns the text of the string, from its own buffer or from the heap.
template class std::_String_val<std::_Simple_types<char>>;
