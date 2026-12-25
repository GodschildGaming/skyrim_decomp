// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiations of the compiler's standard header template; the element type is the merged one of 0x13bda0.
// SPDX-License-Identifier: CC0-1.0
// 0x139c20 std::vector<Record13bda0>::push_back
// 0x139cf0 std::vector<Record13bda0>::emplace_back
// CI hash: 0x139c20 ?push_back@?$vector@URecord13bda0@@V?$allocator@URecord13bda0@@@std@@@std@@QEAAX$$QEAURecord13bda0@@@Z
// CI hash: 0x139cf0 ??$emplace_back@URecord13bda0@@@?$vector@URecord13bda0@@V?$allocator@URecord13bda0@@@std@@@std@@QEAAX$$QEAURecord13bda0@@@Z
// Adapted bodies: none
#include "Record13bda0_139c20.h"

// Moves a record onto the end of the list, growing the list when it is full. Which of the two members is which
// address is a guess: their code is the same.
template void std::vector<Record13bda0>::push_back(Record13bda0&&);

// The member push_back forwards to; the image keeps a copy of its own.
template decltype(auto) std::vector<Record13bda0>::emplace_back<Record13bda0>(Record13bda0&&);
