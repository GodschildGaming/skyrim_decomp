// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AsyncRead_ec0ab0::Complete.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec0ab0 AsyncRead_ec0ab0::Complete
// CI hash: 0xec0ab0 ?Complete@AsyncRead_ec0ab0@@SAXIIPEAUIoRequest_ec0ab0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_7_o2.cpp:1
// Adapted bodies: AsyncRead_ec0ab0::Complete.
// CrashLogger lists 0xec0ab0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "AsyncRead_ec0ab0.h"

// A request without a listener is ignored.
void AsyncRead_ec0ab0::Complete(std::uint32_t a_error, std::uint32_t a_bytes, IoRequest_ec0ab0* a_request)
{
    if (a_request->listener) {
        const std::uint32_t result = Calleeec4de0(a_error);
        IoListener_ec0ab0* const listener = a_request->listener;
        listener->OnFinished(result, a_bytes);
        listener->finished = 1;
    }
}
