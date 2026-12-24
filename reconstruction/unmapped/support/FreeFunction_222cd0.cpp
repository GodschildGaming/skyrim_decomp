// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit of 0x222cc0 (unmapped/wrappers/FreeFunction_222cc0.h), which clears the same two fields.
// SPDX-License-Identifier: CC0-1.0
// 0x222cd0 Function222cd0
// CI hash: 0x222cd0 ?Function222cd0@@YAPEAUHost222cc0@@PEAU1@GG@Z
// Adapted bodies: the form of the merged Function222cc0 (unmapped/wrappers/FreeFunction_222cc0.cpp); here the two fields get the arguments.
#include "FreeFunction_222cd0.h"

// Stores the two numbers and returns the host pointer.
Host222cc0* Function222cd0(Host222cc0* a_host, std::uint16_t a_lo, std::uint16_t a_hi)
{
    a_host->lo = a_lo;
    a_host->hi = a_hi;
    return a_host;
}
