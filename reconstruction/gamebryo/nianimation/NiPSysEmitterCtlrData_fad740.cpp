// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfad740 NiPSysEmitterCtlrData::IsEqual
// CI hash: 0xfad740 ?IsEqual@NiPSysEmitterCtlrData@@UEAA_NPEAVNiObject@@@Z
#include "NiPSysEmitterCtlrData_fad740.h"

// Compares the base object, the counts and sizes, then every key of both runs.
bool NiPSysEmitterCtlrData::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    const auto* other = static_cast<const NiPSysEmitterCtlrData*>(a_object);
    if (other->m_uiNumBirthRateKeys != m_uiNumBirthRateKeys) {
        return false;
    }
    if (other->m_eBirthRateKeyType != m_eBirthRateKeyType) {
        return false;
    }
    if (other->m_uiNumEmitterActiveKeys != m_uiNumEmitterActiveKeys) {
        return false;
    }
    if (other->m_ucBirthRateSize != m_ucBirthRateSize) {
        return false;
    }

    // NOTE: original compares the active keys with the function for the birth rate key type as well
    KeyEqualFn isKeyEqual = g_keyEqualFunctions331e3a0[m_eBirthRateKeyType];
    for (std::uint32_t i = 0; i < m_uiNumBirthRateKeys; ++i) {
        if (!isKeyEqual(other->m_pkBirthRateKeys + i * m_ucBirthRateSize, m_pkBirthRateKeys + i * m_ucBirthRateSize)) {
            return false;
        }
    }
    for (std::uint32_t i = 0; i < m_uiNumEmitterActiveKeys; ++i) {
        if (!isKeyEqual(other->activeKeys + i * activeKeySize, activeKeys + i * activeKeySize)) {
            return false;
        }
    }
    return true;
}
