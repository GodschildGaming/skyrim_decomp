// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, compared member listed below
// SPDX-License-Identifier: CC0-1.0
// 0x139dc0 std::vector<>::_Emplace_back_with_unused_capacity<>
// CI hash: 0x139dc0 ??$_Emplace_back_with_unused_capacity@URecord13bda0@@@?$vector@URecord13bda0@@V?$allocator@URecord13bda0@@@std@@@std@@AEAAX$$QEAURecord13bda0@@@Z
// Adapted bodies: none
#include "Record13bda0_139dc0.h"

// Moves a record into the free storage behind the last element and counts it.
template decltype(auto) RecordVector139dc0::_Emplace_back_with_unused_capacity<Record13bda0>(Record13bda0&&);
