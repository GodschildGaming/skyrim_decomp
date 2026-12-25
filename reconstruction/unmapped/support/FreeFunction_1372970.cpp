// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included FreeFunction_1301110.h and FixedVector1281c90.h).
// Code origin: written from the pinned image listing as a twin of 0x1372860 (unmapped/support/FreeFunction_1372860), this author's own unit in the same change
// Adapted bodies: the compared body, from its twin 0x1372860 (unmapped/support/FreeFunction_1372860)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1372970 AppendNumberMember1372970
// CI hash: 0x1372970 ?AppendNumberMember1372970@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD_K@Z
#include "FreeFunction_1372970.h"

// Writes the separator the builder needs, the quoted name, and then the digits of the number.
void AppendNumberMember1372970(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint64_t a_number)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    const ValueText1372860 value(a_number);
    AppendText128b8d0(a_builder, value.text.Get());
}
