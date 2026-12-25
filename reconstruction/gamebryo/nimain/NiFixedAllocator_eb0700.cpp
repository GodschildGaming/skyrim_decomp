// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_1_o2.cpp:370
// 0xeb0700 NiFixedAllocator::~NiFixedAllocator
// CI hash: 0xeb0700 ??1NiFixedAllocator@@QEAA@XZ
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiFixedAllocator_eb0700.h"

#include "../../unmapped/support/FreeFunction_eacd60.h"

// Frees every chunk, then the list of chunks and the lock.
NiFixedAllocator::~NiFixedAllocator()
{
    for (std::size_t i = 0; i < m_uiNumChunks; ++i)
    {
        Functioneacd60(m_pChunks[i].pData);
    }
    FreeMemoryeacd30(m_pChunks);
    DeleteCriticalSection(m_kCriticalSection);
}
