// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x134d630 (unmapped/support/FreeFunction_134d630.cpp) and 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for other kinds of value
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1327ae0 Function1327ae0
// CI hash: 0x1327ae0 ?Function1327ae0@@YAXPEAVJsonBuilder@_impl@bnet@@PEBDH@Z
// 0x13738d0 Function13738d0
// CI hash: 0x13738d0 ?Function13738d0@@YAXPEAVJsonBuilder@_impl@bnet@@_K@Z
// 0x1389810 Function1389810
// CI hash: 0x1389810 ?Function1389810@@YAXPEAVJsonBuilder@_impl@bnet@@PEBDG@Z
// 0x1389a40 Function1389a40
// CI hash: 0x1389a40 ?Function1389a40@@YAXPEAVJsonBuilder@_impl@bnet@@G@Z
// 0x13a1220 Function13a1220
// CI hash: 0x13a1220 ?Function13a1220@@YAXPEAVJsonBuilder@_impl@bnet@@_K@Z
// Adapted bodies: all five, from Function134d630 (unmapped/support/FreeFunction_134d630.cpp); here the converted number moves into a text of its own first
#include "FreeFunction_1327ae0.h"

// Starts a new entry, then appends the name and the signed number.
void Function1327ae0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::int32_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    AppendText_128b8d0(a_builder, JsonText1328600(a_value).Get());
}

// Starts a new entry, then appends the fixed name and the unsigned number.
void Function13738d0(bnet::_impl::JsonBuilder* a_builder, std::uint64_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, g_name1afa840);
    AppendText_128b8d0(a_builder, JsonText1328600(a_value).Get());
}

// Starts a new entry, then appends the name and the small unsigned number.
void Function1389810(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint16_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    AppendText_128b8d0(a_builder, JsonText1328600(a_value).Get());
}

// Starts a new entry, then appends the small unsigned number without a name.
void Function1389a40(bnet::_impl::JsonBuilder* a_builder, std::uint16_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    AppendText_128b8d0(a_builder, JsonText1328600(a_value).Get());
}

// Does the same as Function13738d0; the image has this code twice.
void Function13a1220(bnet::_impl::JsonBuilder* a_builder, std::uint64_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, g_name1afa840);
    AppendText_128b8d0(a_builder, JsonText1328600(a_value).Get());
}
