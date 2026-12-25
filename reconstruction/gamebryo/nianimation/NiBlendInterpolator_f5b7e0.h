// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:163
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c298c0.cpp:1
// Adapted bodies: operator new[] of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiBlendInterpolator, InterpArrayItem, GetManagerControlled, m_uFlags, m_ucArraySize, m_ucInterpCount, m_ucSingleIdx: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_cHighPriority, m_cNextHighPriority, m_pkInterpArray, m_fWeightThreshold, m_fSingleTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_spInterpolator, m_fWeight, m_fNormalizedWeight, m_cPriority, m_fEaseSpinner, m_fUpdateTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); declared in bscore/MemoryManager.h
// m_pkSingleInterpolator: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk38, a_bytes, a_destination, a_cloning: GUESS(low) STANDIN
// Adapted bodies: GetManagerControlled follows momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c298c0.cpp:1 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_4_f2.cpp:133 resembles GetManagerControlled (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiInterpolator_f5b7e0.h"

// An interpolator that mixes the values of several others by weight.
class NiBlendInterpolator : public NiInterpolator
{
public:
    // One mixed interpolator and its share.
    class InterpArrayItem
    {
    public:
        // Item arrays come from the game heap.
        static void* operator new[](std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

        InterpArrayItem();   // callee at 0xf5d440
        ~InterpArrayItem();  // callee at 0xf5d460

        NiPointer<NiInterpolator> m_spInterpolator;     // 00
        float                     m_fWeight;            // 08
        float                     m_fNormalizedWeight;  // 0C
        std::int8_t               m_cPriority;          // 10
        float                     m_fEaseSpinner;       // 14
        float                     m_fUpdateTime;        // 18
    };

    // Whether a controller manager drives the blend; such a blend keeps no interpolators of its own.
    bool GetManagerControlled() const { return (m_uFlags & 0x01) != 0; }

    void CopyMembers(NiBlendInterpolator* a_destination, NiCloningProcess& a_cloning);

    std::uint8_t     m_uFlags;                // 18
    std::uint8_t     m_ucArraySize;           // 19
    std::uint8_t     m_ucInterpCount;         // 1A
    std::uint8_t     m_ucSingleIdx;           // 1B
    std::int8_t      m_cHighPriority;         // 1C
    std::int8_t      m_cNextHighPriority;     // 1D
    InterpArrayItem* m_pkInterpArray;         // 20
    NiInterpolator*  m_pkSingleInterpolator;  // 28
    float            m_fWeightThreshold;      // 30
    float            m_fSingleTime;           // 34
    float            unk38[4];                // 38
};
static_assert(sizeof(NiBlendInterpolator::InterpArrayItem) == 0x20, "InterpArrayItem size");
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");
