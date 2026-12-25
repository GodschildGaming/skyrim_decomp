// Source exposure: mixed (the pinned image listing and its RTTI; the public Windows SDK interface names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MonitorAPO, CXAPOBase: EXE_RTTI STANDIN; partial views, one table only
// LockForProcess, XAPO_LOCKFORPROCESS_PARAMETERS, pFormat, MaxFrameCount, WAVEFORMATEX, wFormatTag, nChannels: OBSERVED; the public names of the Windows SDK interface that the class implements
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, unk08, numChannels, a_numInputs, a_inputs, a_numOutputs, a_outputs: GUESS(low)
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

// The start of the description of a sound format.
struct WAVEFORMATEX
{
    std::uint16_t wFormatTag;  // 00
    std::uint16_t nChannels;   // 02
};

struct XAPO_LOCKFORPROCESS_PARAMETERS
{
    const WAVEFORMATEX* pFormat;        // 00
    std::uint32_t       MaxFrameCount;  // 08
};

// The base class of audio effects in the Windows SDK.
class CXAPOBase
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual long LockForProcess(std::uint32_t a_numInputs, const XAPO_LOCKFORPROCESS_PARAMETERS* a_inputs, std::uint32_t a_numOutputs, const XAPO_LOCKFORPROCESS_PARAMETERS* a_outputs);  // 08; callee at 0x2cf0

    std::uint64_t unk08[5];  // 08
};

class MonitorAPO : public CXAPOBase
{
public:
    long LockForProcess(std::uint32_t a_numInputs, const XAPO_LOCKFORPROCESS_PARAMETERS* a_inputs, std::uint32_t a_numOutputs, const XAPO_LOCKFORPROCESS_PARAMETERS* a_outputs) override;  // 08; compared: 0xcd87d0

    std::uint32_t numChannels;  // 30
};
static_assert(offsetof(MonitorAPO, numChannels) == 0x30, "numChannels offset");
