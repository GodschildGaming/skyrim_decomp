// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a member of a standard template, compared members listed below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x10f000 std::vector<>::_Umove_if_noexcept1<>
// 0x10f240 std::vector<>::_Umove_if_noexcept
// CI hash: 0x10f000 ?_Umove_if_noexcept1@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@00U?$integral_constant@_N$00@2@@Z
// CI hash: 0x10f240 ?_Umove_if_noexcept@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@00@Z
#include "Std_vector_std__string_10f000.h"

// Growing the block writes out the two members that move the texts to it.
template void std::vector<std::string>::reserve(std::size_t);
