// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the matched 0x44f310 (reconstruction/unmapped/support/IPackageData_44f310.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IAITarget: EXE_RTTI; its base is the one the image's class hierarchy gives
// PackageTarget, PackageTarget::PackageTarget, kPackageDataRef2TypeName, PackageTargetAssignView::Assign: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget::CopyFrom, PackageTarget::unk00, PackageTargetAssignView, PackageTargetAssignView::unk08, PackageTargetAssignView::pointer, a_other, a_source, a_size, other, source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/IPackageData_44f310.h"

extern const BSFixedString kPackageDataRef2TypeName;

class PackageTarget
{
public:
    static void* operator new(std::size_t a_size) { return PackageDataHeap::Instance().RequestMemory(a_size, 0, false); }

    PackageTarget();                                 // callee at 0x4a5820
    ~PackageTarget();                                // callee at 0x4a5a20
    void CopyFrom(const PackageTarget* a_source);    // callee at 0x4a5d10

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// The kind of package data that names a target.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

// The package data as its IPackageData base sees it, eight bytes into the object.
class PackageTargetAssignView : public IPackageData
{
public:
    void Assign(IPackageData* a_other) override;  // compared: 0x4537c0

    std::uint8_t unk08[0x08];  // 08
    PackageTarget* pointer;    // 10
};
static_assert(offsetof(PackageTargetAssignView, pointer) == 0x10, "target pointer offset");
