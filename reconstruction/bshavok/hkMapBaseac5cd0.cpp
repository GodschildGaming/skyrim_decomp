// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of 0xaa6e40 (bshavok/hkMapBaseaa6e40.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0xac5cd0 hkMapBaseac5cd0::SetValueAt
// CI hash: 0xac5cd0 ?SetValueAt@hkMapBaseac5cd0@@QEAAXH_K@Z
// Adapted bodies: the compared body, from its twin 0xaa6e40 (bshavok/hkMapBaseaa6e40.cpp, same change).
#include "hkMapBaseac5cd0.h"

// Replaces the value of the entry at the given index and leaves its key alone.
void hkMapBaseac5cd0::SetValueAt(int a_index, std::uint64_t a_value)
{
    m_elem[a_index].value = a_value;
}
