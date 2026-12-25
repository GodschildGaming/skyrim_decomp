// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0x956d10 (unmapped/support/FreeFunction_956d10), whose value type and callees it uses; the input layout is this function's own.
// SPDX-License-Identifier: CC0-1.0
// 0x915090 Function915090
// Adapted bodies: Function915090, from Function956d10 (unmapped/support/FreeFunction_956d10) in this repository; no outside source.
#include "FreeFunction_915090.h"

// Reads one named member of the held script value and returns it as an integer, or zero when the member is not a number.
int Function915090(const Input915090* a_input)
{
    Value956d10 value;
    Read956d10(a_input->owner, a_input->object, g_key956d10, &value, (a_input->flags & 0x8F) == 8);
    return (value.flags & 0x8F) == 3 ? static_cast<int>(value.number) : 0;
}
