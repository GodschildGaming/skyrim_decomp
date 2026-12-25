// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included FreeFunction_1301110.h and FixedVector1281c90.h).
// Code origin: reconstruction from the pinned image listing; the text type follows the merged InlineText (unmapped/support/ServiceRequest.h) and the merged FixedVector1281c90 (unmapped/support/FixedVector1281c90)
// Adapted bodies: Text1372860::Clear and Text1372860::Get, after InlineText and FixedVector1281c90 in those two merged units (this project)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1372860 AppendNumberMember1372860
// CI hash: 0x1372860 ?AppendNumberMember1372860@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD_K@Z
#include "FreeFunction_1372860.h"

// Writes the separator the builder needs, the quoted name, and then the digits of the number.
void AppendNumberMember1372860(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint64_t a_number)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    const ValueText1372860 value(a_number);
    AppendText128b8d0(a_builder, value.text.Get());
}
