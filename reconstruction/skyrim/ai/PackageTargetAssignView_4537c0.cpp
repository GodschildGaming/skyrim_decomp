// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the matched 0x44f310 (reconstruction/unmapped/support/IPackageData_44f310.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4537c0 PackageTargetAssignView::Assign
// CI hash: 0x4537c0 ?Assign@PackageTargetAssignView@@UEAAXPEAVIPackageData@@@Z
// Adapted bodies: the compared body, from its twin 0x44f310 (reconstruction/unmapped/support/IPackageData_44f310.cpp)
#include "PackageTargetAssignView_4537c0.h"

// Replaces the owned target with a copy of the one the other package data holds, when it is of the same kind.
void PackageTargetAssignView::Assign(IPackageData* a_other)
{
    using TargetData = BGSPackageDataPointerTemplate<IAITarget, PackageTarget, kPackageDataRef2TypeName>;
    TargetData* const other = dynamic_cast<TargetData*>(a_other);
    if (other) {
        PackageTarget* const source = other->pointer;
        if (source) {
            delete pointer;
            pointer = new PackageTarget();
            pointer->CopyFrom(source);
        }
    }
}
