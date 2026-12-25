// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c0b50 NameFilter_9c0b50::Check
// CI hash: 0x9c0b50 ?Check@NameFilter_9c0b50@@QEAA?AW4Result@1@AEBUObj9c0150@@@Z
// Adapted bodies: none.
#include "NameFilter_9c0b50.h"

#include <intrin.h>

// Keeps the object alive while it is looked at.
class TargetReference_9c0b50
{
public:
    explicit TargetReference_9c0b50(const Obj9c0150& a_owner) : target(nullptr)
    {
        if (a_owner.unk08) {
            Attach(a_owner.unk08);
        }
    }

    // Counts one more holder.
    void Attach(Target9c0150* a_target)
    {
        // The count is shared between threads.
        _InterlockedIncrement(&a_target->unk00);
        target = a_target;
    }

    ~TargetReference_9c0b50()
    {
        Target9c0150* held = target;
        // The count is shared between threads; the last holder deletes the object.
        if (held && _InterlockedDecrement(&held->unk00) == 0) {
            delete held;
        }
    }

    Target9c0150* target;  // 00
};

// Notes whether the owner's object has the name that is looked for.
NameFilter_9c0b50::Result NameFilter_9c0b50::Check(const Obj9c0150& a_owner)
{
    TargetReference_9c0b50 reference(a_owner);
    // NOTE: original quirk: the object is read even if the owner has none.
    const bool same = reference.target->unk08 == name;
    found = same;
    return same ? kSame : kOther;
}
