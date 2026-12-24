// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6e40 hkMapBaseaa6e40::SetValueAt
// CI hash: 0xaa6e40 ?SetValueAt@hkMapBaseaa6e40@@QEAAXH_K@Z
// Adapted bodies: none.
#include "hkMapBaseaa6e40.h"

// Replaces the value of the entry at the given index and leaves its key alone.
void hkMapBaseaa6e40::SetValueAt(int a_index, std::uint64_t a_value)
{
    m_elem[a_index].value = a_value;
}
