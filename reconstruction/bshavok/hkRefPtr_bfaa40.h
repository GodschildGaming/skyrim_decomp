// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRefPtr_bfaa40, a_other, object: GUESS(low); which class the pointer refers to is not known, only that it is reference counted
// hkRefPtr, _ptr, hkReferencedObject, AddReference: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include "bshavok/hkRefPtr.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// The merged hkRefPtr declares no constructor; this one shares the object of another pointer.
class hkRefPtr_bfaa40 : public hkRefPtr<hkReferencedObject>
{
public:
    hkRefPtr_bfaa40(const hkRefPtr_bfaa40& a_other);  // compared: 0xbfaa40
};
