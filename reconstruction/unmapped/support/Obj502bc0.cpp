// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x465720.
// SPDX-License-Identifier: CC0-1.0
// 0x502bc0 Obj502bc0::Function502bc0
// CI hash: 0x502bc0 ?Function502bc0@Obj502bc0@@QEBAPEAEAEBURequest502bc0@@@Z
// Adapted bodies: the compared body, from its twin 0x465720 (skyrim/ai/BGSProcedureEscort_465720)
#include "Obj502bc0.h"

// Returns the address of the data that follows the header of the request's state.
std::uint8_t* Obj502bc0::Function502bc0(const Request502bc0& a_request) const
{
    return &a_request.state->data;
}
