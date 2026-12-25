// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the list, the header and the shape of AddHeader follow unmapped/support/HeaderRequest_13423d0.h of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d33e0 HeaderRequest13d33e0::AddHeader
// Adapted bodies: AddHeader and the constructor of the header, from HeaderRequest::AddHeader and RequestHeader in unmapped/support/HeaderRequest_13423d0.h and .cpp of open pull request 4119 (commit a9ff0c2244, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "HeaderRequest13d33e0.h"

// Makes a header from copies of the two texts and adds it to the list.
void HeaderRequest13d33e0::AddHeader(const CopiedText<wchar_t, 0x30>& a_name, const CopiedText<wchar_t, 0xFD0>& a_value)
{
    headers.Add(RequestHeader13d33e0(a_name, a_value));
}
