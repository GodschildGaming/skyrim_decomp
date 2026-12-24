// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of std::basic_string, in the form of the merged 0x13b5c0 (std/StdString13b5c0).
// SPDX-License-Identifier: CC0-1.0
// 0x10c630 std::basic_string<char>::c_str
// CI hash: 0x10c630 ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ
// Adapted bodies: none.
#include "StdString10c630.h"

// Returns the text of the string, from its own buffer or from the heap.
template class std::basic_string<char>;
