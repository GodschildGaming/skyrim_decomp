// Source exposure: mixed (the image RTTI; the pinned image listing; CrashLogger PDB names through the merged BGSPackageDataLocationWrapper_4507e0.h).
// Code origin: adapted from the merged twin 0x5d40b0 (unmapped/support/Obj5d40b0); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// IPackageDataAIWorldLocationHandle450780: STANDIN EXE_RTTI; a view of IPackageDataAIWorldLocationHandle, whose name and bases come from the image RTTI
#pragma once

#include "BGSPackageDataLocationWrapper_4507e0.h"

// A view of IPackageDataAIWorldLocationHandle. The merged IPackageDataAIWorldLocationHandle_4507c8.h declares that class empty,
// without its bases, and the merged BGSNamedPackageData_44ede0.h has its destructor inline.
// guess: the owner. The function stores only the tables of the two bases, which classes derived from this one have as well; the
// deleting destructor in this class's vftable slot 0 (0x4508b0) stores the same two and gives the size.
class IPackageDataAIWorldLocationHandle450780 : public IAIWorldLocationHandle, public IPackageData
{
public:
    ~IPackageDataAIWorldLocationHandle450780() override;  // compared: 0x450780
};
static_assert(sizeof(IPackageDataAIWorldLocationHandle450780) == 0x10, "IPackageDataAIWorldLocationHandle450780 size");
