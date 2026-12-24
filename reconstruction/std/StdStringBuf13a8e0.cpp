// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of std::basic_stringbuf members from the compiler's standard header
// SPDX-License-Identifier: CC0-1.0
// 0x13a8e0 std::basic_stringbuf<>::underflow
// CI hash: 0x13a8e0 ?underflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHXZ
// 0x13ab60 std::basic_stringbuf<>::~basic_stringbuf
// CI hash: 0x13ab60 ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
// 0x13b180 std::basic_stringbuf<>::_Tidy
// CI hash: 0x13b180 ?_Tidy@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@IEAAXXZ
// Adapted bodies: none
#include "StdStringBuf13a8e0.h"

// Returns the next character without consuming it, widening the read area to what has been written.
template std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::int_type
std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::underflow();

// Destroys a string stream buffer, releasing its owned character storage.
template std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::~basic_stringbuf();

// Releases the owned character storage and clears the get and put areas.
template void std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::_Tidy();
