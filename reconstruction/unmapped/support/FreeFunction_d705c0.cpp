// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the merged 0xd70510 (unmapped/support/FreeFunction_d70510), whose entry class it uses; this one stores no first argument.
// SPDX-License-Identifier: CC0-1.0
// 0xd705c0 Functiond705c0
// CI hash: 0xd705c0 ?Functiond705c0@@YAPEAVTaggedEntryd70510@@PEAV1@PEB_K@Z
// Adapted bodies: none
#include "FreeFunction_d705c0.h"

// Constructs a TaggedEntryd70510 with a null first member from the low-bit-cleared node pointer in *a_taggedPtr.
TaggedEntryd70510* Functiond705c0(TaggedEntryd70510* a_self, const std::uintptr_t* a_taggedPtr)
{
    return new (a_self) TaggedEntryd70510(nullptr, a_taggedPtr);
}
