// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of std::basic_string<char> members from the compiler's standard headers
// SPDX-License-Identifier: CC0-1.0
// 0x113f30 std::basic_string<char>::operator[]
// CI hash: 0x113f30 ??A?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAD_K@Z
// 0x114370 std::basic_string<char>::_Eos
// CI hash: 0x114370 ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z
// Adapted bodies: none
#include "StdString113f30.h"

// Returns the character at the index, without a range check.
template char& std::basic_string<char>::operator[](std::size_t);

// Sets the length and writes the terminating zero character after the text.
template void std::basic_string<char>::_Eos(std::size_t);
