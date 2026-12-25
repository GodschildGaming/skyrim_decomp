// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing; the transfer form is the shared NiStreamValue helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator, NiKeyBasedInterpolator: EXE_RTTI STANDIN; partial views
// LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_uFlags, m_fMaxBankAngle, m_fSmoothing, m_sFollowAxis, m_eBankDir: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AddLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadEnum, BankDirection, a_stream, a_value, unk1A, unk50: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// NiStream::AddLinkID, the function at 0xee50f0. It is a free function here because the shared NiStream
// declaration does not have it yet.
void AddLinkID(NiStream& a_stream);

// Reads an enumeration, which the stream keeps as a 32-bit number.
template <class T>
void ReadEnum(NiStream& a_stream, T& a_value)
{
    std::int32_t number;
    NiStreamValue::Read(a_stream.iStr, number);
    a_value = static_cast<T>(number);
}

// The side the path banks to; the values are not known.
enum class BankDirection : std::int32_t
{
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    void LoadBinary(NiStream& a_stream) override;  // out of line, at 0xf6e5b0
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    void LoadBinary(NiStream& a_stream) override;

    std::uint16_t m_uFlags;         // 18
    std::uint8_t  unk1A[0x2A];      // 1A
    float         m_fMaxBankAngle;  // 44
    float         m_fSmoothing;     // 48
    std::int16_t  m_sFollowAxis;    // 4C
    std::uint32_t unk50;            // 50
    BankDirection m_eBankDir;       // 54
};
static_assert(offsetof(NiPathInterpolator, m_fMaxBankAngle) == 0x44, "NiPathInterpolator::m_fMaxBankAngle offset");
static_assert(offsetof(NiPathInterpolator, m_eBankDir) == 0x54, "NiPathInterpolator::m_eBankDir offset");
