// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the NiPointer assignment follows NiControllerSequence_f58b80.h, added in the same pull request; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5b9c0 NiBlendInterpolator::LoadBinary
// Adapted bodies: none known. NiPointer::operator= and the NiPointer destructor (reference take and release) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount) (MIT); those bodies were not opened.
#include "NiBlendInterpolator_f5b9c0.h"

// Loads the base interpolator, the flags and the slot array; a manager-controlled blend stops after the minimum weight.
void NiBlendInterpolator::LoadBinary(NiStream& stream)
{
    NiInterpolator::LoadBinary(stream);

    StreamLoad(stream, flags);
    flags &= ~kComputeNormalizedWeights;
    StreamLoad(stream, slotCapacity);
    interpArray = new BlendSlot[slotCapacity];
    StreamLoad(stream, minimumWeight);

    if (flags & kManagerControlled) {
        return;
    }

    StreamLoad(stream, interpCount);
    StreamLoad(stream, singleIdx);
    StreamLoad(stream, highPriority);
    StreamLoad(stream, nextHighPriority);
    StreamLoad(stream, singleTime);
    StreamLoad(stream, highSumOfWeights);
    StreamLoad(stream, nextHighSumOfWeights);
    StreamLoad(stream, highEaseSpinner);

    for (std::uint8_t i = 0; i < slotCapacity; ++i) {
        interpArray[i].LoadBinary(stream);
    }

    singleInterpolator = static_cast<NiInterpolator*>(stream.Functionee5310());
}
