// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included FreeFunction_1301110.h and FixedVector1281c90.h).
// Code origin: written from the pinned image listing as a twin of 0x1372860 (unmapped/support/FreeFunction_1372860), this author's own unit in the same change
// Adapted bodies: the compared body, from its twin 0x1372860 (unmapped/support/FreeFunction_1372860)
// SPDX-License-Identifier: CC0-1.0
// AppendNumberMember13a23b0: GUESS(low)
// bnet::_impl::JsonBuilder, ValueText1372860: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "FreeFunction_1372860.h"

// Adds a member with the given name and an unsigned number as its value, as its twin does.
void AppendNumberMember13a23b0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint64_t a_number);  // compared: 0x13a23b0
