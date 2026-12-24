// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; the string class and its header come from the merged units for 0x156e5e0 and 0x156e570.
// SPDX-License-Identifier: CC0-1.0
// 0x156e6d0 NiString_156e6d0::GetCapacity
// CI hash: 0x156e6d0 ?GetCapacity@NiString_156e6d0@@QEBA_KXZ
// Adapted bodies: the compared body, from its twin 0x156e690 (gamebryo/nimain/NiString_156e690, same change).
#include "NiString_156e6d0.h"

// Returns the size of the buffer, header included, recorded in the buffer header, or zero when the string has no buffer.
std::size_t NiString_156e6d0::GetCapacity() const
{
    if (m_kHandle == nullptr) {
        return 0;
    }
    return (reinterpret_cast<const StringHeader_156e570*>(m_kHandle) - 1)->capacity;
}
