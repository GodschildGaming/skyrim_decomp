// Source exposure: mixed (the pinned image listing; the merged string header, whose bodies come from the sibling fo4-private).
// Code origin: an explicit instantiation of the compiler's standard header template; the string copy it inlines is adapted from the sibling body, in the merged bscore/BSStringT_10c5b0.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x118870 std::allocator<BSStringT>::construct
// CI hash: 0x118870 ??$construct@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@AEBV1@@?$allocator@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@std@@QEAAXPEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@AEBV2@@Z
// Adapted bodies: the inlined BSStringT copy constructor, through the merged reconstruction/bscore/BSStringT_10c5b0.cpp, from fo4-private@1b765c70 src/BSCore/BSString.h:234.
#include "StringConstruct118870.h"

// Copy-constructs a string in raw storage.
// guess: which of the library's equal construct functions this address is.
template void std::allocator<StringConstruct118870::String>::construct<StringConstruct118870::String, const StringConstruct118870::String&>(StringConstruct118870::String*, const StringConstruct118870::String&);
