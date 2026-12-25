// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard header template, after our unit BasicStringStream_139730 (0x139730).
// SPDX-License-Identifier: CC0-1.0
// 0xa748f0 std::basic_ostringstream<char>::`vbase destructor'
// CI hash: 0xa748f0 ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
// Adapted bodies: none
#include "BasicOstringStream_a748f0.h"

// The compared function comes with the destructor. It destroys a complete object: the stream with its basic_stringbuf,
// then basic_ostream, then the virtual base basic_ios.
template std::basic_ostringstream<char>::~basic_ostringstream();
