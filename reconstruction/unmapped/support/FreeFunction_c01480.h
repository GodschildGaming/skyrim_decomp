// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// UpdateMetadata_c01480, VisitClasses_c01480, UpgradeFirst_c01480, UpgradeSecond_c01480, FixSecond_c01480: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ClassVisitor_c01480, a_class, a_context, a_version, a_flags, a_visitor: GUESS(low); brings class descriptions of an older format version up to date
#pragma once

#include <cstdint>


#include "unmapped/wrappers/FreeFunction_c01500.h"

using ClassVisitor_c01480 = void (*)(Hostc01500* a_member);

void UpgradeFirst_c01480(void* a_class, void* a_context, std::int32_t a_version);                                   // callee at 0xc01580
void UpgradeSecond_c01480(void* a_class, void* a_context);                                                         // callee at 0xc016d0
void VisitClasses_c01480(void* a_class, void* a_context, std::int32_t a_flags, ClassVisitor_c01480 a_visitor);     // callee at 0xc01520
void FixSecond_c01480(Hostc01500* a_member);                                                                      // callee at 0xc01760

// Applies the steps that the format version of the class still needs.
void UpdateMetadata_c01480(void* a_class, void* a_context, std::int32_t a_version);
