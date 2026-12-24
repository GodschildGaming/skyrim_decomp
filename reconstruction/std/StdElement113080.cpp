// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x113080 std::tuple<const std::string&>::tuple
// CI hash: 0x113080 ??$?0U_Exact_args_t@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$V$0A@@?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@U_Exact_args_t@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
// Adapted bodies: none.
#include "StdElement113080.h"

// Keeps the reference to the only argument; the tag only selects this constructor.
// The instantiated map lookup builds such a tuple and so emits the constructor.
template void*& std::map<std::string, void*>::operator[](const std::string&);
