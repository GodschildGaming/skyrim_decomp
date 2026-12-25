// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard header template, after our unit BasicStringStream_139730 (0x139730).
// SPDX-License-Identifier: CC0-1.0
// 0xa74880 std::basic_ifstream<char>::`vbase destructor'
// CI hash: 0xa74880 ??_D?$basic_ifstream@DU?$char_traits@D@std@@@std@@QEAAXXZ
// Adapted bodies: none
#include "BasicIfstream_a74880.h"

// The compared function comes with the destructor. It destroys a complete object: the stream with its basic_filebuf,
// then basic_istream, then the virtual base basic_ios.
template std::basic_ifstream<char>::~basic_ifstream();
