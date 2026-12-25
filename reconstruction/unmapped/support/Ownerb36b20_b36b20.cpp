// Source exposure: mixed (the pinned image listing; community declarations through hkReferencedObject_aa26b0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb36b20 Ownerb36b20::Ownerb36b20
// CI hash: 0xb36b20 ??0Ownerb36b20@@QEAA@PEAVhkReferencedObject@@0@Z
// Adapted bodies: none.
#include "Ownerb36b20_b36b20.h"

// guess: starts with no recorded allocation size and one reference, sets unk10 to 0 and unk18 to the type
// number 0x1C, keeps both objects and takes a reference on each.
Ownerb36b20::Ownerb36b20(hkReferencedObject* a_arg1, hkReferencedObject* a_arg2) :
    unk10(0),
    unk18(kTypeb36b20),
    unk20(a_arg1),
    unk28(a_arg2)
{
    unk20->AddReference();
}
