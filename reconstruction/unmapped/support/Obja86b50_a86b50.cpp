// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa86b50 Obja86b50::Functiona86b50
// 0xa86b80 FreeFunction_a86b80
// 0xa86bb0 FreeFunction_a86bb0
// Adapted bodies: none
#include "Obja86b50_a86b50.h"

// Returns whether any of the first three entries of the list is set.
bool Obja86b50::Functiona86b50() const
{
    return Functiona86b30(0) || Functiona86b30(1) || Functiona86b30(2);
}

// Returns whether any of the first three entries of the object's list is set. The first argument is not read.
bool FreeFunction_a86b80(const void*, const Obja86b50* a_object)
{
    return a_object->Functiona86b30(0) || a_object->Functiona86b30(1) || a_object->Functiona86b30(2);
}

// The same test as 0xa86b80; the image has it twice.
bool FreeFunction_a86bb0(const void*, const Obja86b50* a_object)
{
    return a_object->Functiona86b30(0) || a_object->Functiona86b30(1) || a_object->Functiona86b30(2);
}
