// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x134d630 (unmapped/support/FreeFunction_134d630.cpp) and 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for other kinds of value
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x128aa80 Function128aa80
// CI hash: 0x128aa80 ?Function128aa80@@YAXPEAVJsonBuilder@_impl@bnet@@PEBDH@Z
// 0x1327bf0 Function1327bf0
// CI hash: 0x1327bf0 ?Function1327bf0@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD_N@Z
// 0x136cb90 Function136cb90
// CI hash: 0x136cb90 ?Function136cb90@@YAXPEAVJsonBuilder@_impl@bnet@@PEBDAEBUOptionalBool136cb90@@@Z
// Adapted bodies: all three, from Function134d630 (unmapped/support/FreeFunction_134d630.cpp); the value is written by the constructors that the merged TextBuffer1407990.h declares
#include "FreeFunction_128aa80.h"

// Starts a new entry, then appends the name and the signed number.
void Function128aa80(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::int32_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    AppendText_128b8d0(a_builder, bnet::_impl::_detail::ToValue(a_value).Get());
}

// Starts a new entry, then appends the name and the yes or no.
void Function1327bf0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, bool a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    AppendText_128b8d0(a_builder, bnet::_impl::_detail::ToValue(a_value).Get());
}

// Does the same for a value that may be missing, and adds nothing when it is.
void Function136cb90(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const OptionalBool136cb90& a_value)
{
    if (a_value.isSet) {
        PrepareJsonValue1301110(a_builder);
        Function13005b0(a_builder, a_name);
        AppendText_128b8d0(a_builder, bnet::_impl::_detail::ToValue(a_value.value).Get());
    }
}
