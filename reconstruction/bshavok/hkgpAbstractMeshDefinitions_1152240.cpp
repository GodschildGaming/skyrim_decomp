// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol names through the included headers; CrashLogger names; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_a_f4_mhkdisablemathconstructors.cpp:239
// 0x1152240 hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex>::Allocate
// CI hash: 0x1152240 ?Allocate@?$List@UVertex@hkgpMeshBase@@@hkgpAbstractMeshDefinitions@@QEAAPEAUVertex@hkgpMeshBase@@AEBU34@@Z
// Adapted bodies: hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex>::Allocate follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkgpAbstractMeshDefinitions_1152240.h"

// Adds a copy of an element to the front of the list.
template <class T>
T* hkgpAbstractMeshDefinitions::List<T>::Allocate(const T& a_value)
{
    T* item = m_allocator.Allocate(a_value);
    item->m_prev = nullptr;
    item->m_next = m_used;
    if (m_used) {
        m_used->m_prev = item;
    }
    m_numUsed++;
    m_used = item;
    return item;
}

template hkgpMeshBase::Vertex* hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex>::Allocate(const hkgpMeshBase::Vertex& a_value);
