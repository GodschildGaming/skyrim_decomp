// Source exposure: mixed (the pinned image listing and its RTTI; the public Windows SDK interface names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd87d0 MonitorAPO::LockForProcess
// CI hash: 0xcd87d0 ?LockForProcess@MonitorAPO@@UEAAJIPEBUXAPO_LOCKFORPROCESS_PARAMETERS@@I0@Z
// Adapted bodies: none
#include "MonitorAPO_cd87d0.h"

// Remembers the number of channels of the first input, or 0 without inputs, and lets the base class do the rest.
long MonitorAPO::LockForProcess(std::uint32_t a_numInputs, const XAPO_LOCKFORPROCESS_PARAMETERS* a_inputs, std::uint32_t a_numOutputs, const XAPO_LOCKFORPROCESS_PARAMETERS* a_outputs)
{
    if (a_numInputs != 0) {
        numChannels = a_inputs->pFormat->nChannels;
    } else {
        numChannels = 0;
    }
    return CXAPOBase::LockForProcess(a_numInputs, a_inputs, a_numOutputs, a_outputs);
}
