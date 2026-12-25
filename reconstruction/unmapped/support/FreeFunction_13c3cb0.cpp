// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for a value without a name; the use of ToValue follows FreeFunction_128aa80 of the open pull request #4082 at bd43680709 (same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13c3cb0 Function13c3cb0
// Adapted bodies: the compared body, from Function128ab20 (unmapped/support/FreeFunction_128ab20.cpp), without the name; the value is written by a constructor that the merged TextBuffer1407990.h declares
#include "FreeFunction_13c3cb0.h"

// Starts a new entry, then appends the number.
void Function13c3cb0(bnet::_impl::JsonBuilder* a_builder, std::uint32_t a_value)
{
    Call13006c0(a_builder);
    AppendText_128b8d0(a_builder, bnet::_impl::_detail::ToValue(a_value).Get());
}
