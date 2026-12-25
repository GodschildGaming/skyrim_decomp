// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x134d630 (unmapped/support/FreeFunction_134d630.cpp) and 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for other kinds of value
// SPDX-License-Identifier: CC0-1.0
// OptionalBool136cb90, Function128aa80, Function1327bf0, Function136cb90, value, isSet, a_builder, a_name, a_value: GUESS(low) STANDIN
// bnet::_impl::JsonBuilder, bnet::_impl::_detail::ToValue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included headers
// PrepareJsonValue1301110, Function13005b0, AppendText_128b8d0: GUESS(low); declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_128ab20.h"
#include "TextBuffer1407990.h"

// A yes or no that may be missing.
struct OptionalBool136cb90
{
    bool value;  // 00
    bool isSet;  // 01
};
static_assert(offsetof(OptionalBool136cb90, isSet) == 0x01, "OptionalBool136cb90::isSet offset");

// Each adds a member with that kind of value to the object being built; the last adds nothing when its value is missing.
void Function128aa80(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::int32_t a_value);                // compared: 0x128aa80
void Function1327bf0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, bool a_value);                        // compared: 0x1327bf0
void Function136cb90(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const OptionalBool136cb90& a_value);  // compared: 0x136cb90
