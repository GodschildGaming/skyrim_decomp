// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and a Fallout 4 layout hint through the included header).
// Code origin: adapted from the matched twin 0x15754b0 (reconstruction/gamebryo/nimain/BSMultiIndexTriShape.cpp); offsets and types from this function's own listing. The string class comes from the merged NiString_156e5e0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x156e710 NiString_156e710::SetLength156e710
// CI hash: 0x156e710 ?SetLength156e710@NiString_156e710@@QEAAX_K@Z
// Adapted bodies: the compared body, from its twin 0x15754b0 (reconstruction/gamebryo/nimain/BSMultiIndexTriShape.cpp).
#include "NiString_156e710.h"

// Stores the length in the header in front of the characters; an empty handle is left alone.
void NiString_156e710::SetLength156e710(std::uint64_t a_length)
{
    if (m_kHandle) {
        StringHeader_156e710* const header = reinterpret_cast<StringHeader_156e710*>(m_kHandle) - 1;
        header->length = a_length;
    }
}
