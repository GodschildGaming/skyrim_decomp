// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlrData: EXE_RTTI STANDIN; partial view
// NiObject, IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_uiNumBirthRateKeys, m_pkBirthRateKeys, m_eBirthRateKeyType, m_ucBirthRateSize, m_uiNumEmitterActiveKeys: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// KeyEqualFn, g_keyEqualFunctions331e3a0, activeKeys, activeKeyType, activeKeySize, a_object, a_lhs, a_rhs: GUESS(low)
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"

// Compares two animation keys of one type.
using KeyEqualFn = bool (*)(const std::uint8_t* a_lhs, const std::uint8_t* a_rhs);

// Indexed by key type.
extern KeyEqualFn g_keyEqualFunctions331e3a0[];

class NiPSysEmitterCtlrData : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    std::uint32_t m_uiNumBirthRateKeys;      // 10
    std::uint8_t* m_pkBirthRateKeys;         // 18
    std::int32_t  m_eBirthRateKeyType;       // 20
    std::uint8_t  m_ucBirthRateSize;         // 24
    std::uint32_t m_uiNumEmitterActiveKeys;  // 28
    std::uint8_t* activeKeys;                // 30
    std::int32_t  activeKeyType;             // 38
    std::uint8_t  activeKeySize;             // 3C
};
static_assert(offsetof(NiPSysEmitterCtlrData, m_pkBirthRateKeys) == 0x18, "NiPSysEmitterCtlrData::m_pkBirthRateKeys offset");
static_assert(offsetof(NiPSysEmitterCtlrData, activeKeySize) == 0x3C, "NiPSysEmitterCtlrData::activeKeySize offset");
