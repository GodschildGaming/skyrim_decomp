// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header, in the form of the matched std/StdString13b5c0.
// SPDX-License-Identifier: CC0-1.0
// 0x113fa0 std::basic_string<char>::append
// CI hash: 0x113fa0 ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z
// Adapted bodies: none; the body is the one in the standard header.
#include "StdString113fa0.h"

// Emits the members of the narrow string class; the one compared here takes a zero-terminated text.
template class std::basic_string<char>;
