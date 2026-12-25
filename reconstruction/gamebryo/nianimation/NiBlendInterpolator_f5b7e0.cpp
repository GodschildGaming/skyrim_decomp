// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation through the included header; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c298c0.cpp:1
// 0xf5b7e0 NiBlendInterpolator::CopyMembers
// CI hash: 0xf5b7e0 ?CopyMembers@NiBlendInterpolator@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: NiBlendInterpolator::CopyMembers follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBlendInterpolator_f5b7e0.h"

// Copies this blend into another one: a new item list of the same length and, unless a controller manager drives the
// blend, each item with its own clone of the interpolator, and the blend state.
void NiBlendInterpolator::CopyMembers(NiBlendInterpolator* a_destination, NiCloningProcess& a_cloning)
{
    NiInterpolator::CopyMembers(a_destination, a_cloning);

    a_destination->m_uFlags = m_uFlags;
    a_destination->m_ucArraySize = m_ucArraySize;
    a_destination->m_pkInterpArray = m_ucArraySize ? new InterpArrayItem[m_ucArraySize] : nullptr;
    a_destination->m_fWeightThreshold = m_fWeightThreshold;

    if (!GetManagerControlled())
    {
        for (std::uint8_t index = 0; index < m_ucArraySize; index++)
        {
            InterpArrayItem& source = m_pkInterpArray[index];
            InterpArrayItem& destination = a_destination->m_pkInterpArray[index];
            if (source.m_spInterpolator)
            {
                destination.m_spInterpolator =
                    static_cast<NiInterpolator*>(source.m_spInterpolator->CreateClone(a_cloning));
            }
            destination.m_fWeight = source.m_fWeight;
            destination.m_fNormalizedWeight = source.m_fNormalizedWeight;
            destination.m_cPriority = source.m_cPriority;
            destination.m_fEaseSpinner = source.m_fEaseSpinner;
            destination.m_fUpdateTime = source.m_fUpdateTime;
        }

        a_destination->m_ucInterpCount = m_ucInterpCount;
        a_destination->m_ucSingleIdx = m_ucSingleIdx;
        a_destination->m_fSingleTime = m_fSingleTime;

        a_destination->m_cHighPriority = m_cHighPriority;
        a_destination->m_cNextHighPriority = m_cNextHighPriority;
    }
}
