// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; the string class and its header come from the merged units for 0x156e5e0 and 0x156e570.
// SPDX-License-Identifier: CC0-1.0
// 0x156e690 NiString_156e690::GetLength
// CI hash: 0x156e690 ?GetLength@NiString_156e690@@QEBA_KXZ
// Adapted bodies: none.
#include "NiString_156e690.h"

// Returns the length of the text recorded in the buffer header, or zero when the string has no buffer.
std::size_t NiString_156e690::GetLength() const
{
    if (m_kHandle == nullptr) {
        return 0;
    }
    return (reinterpret_cast<const StringHeader_156e570*>(m_kHandle) - 1)->length;
}
