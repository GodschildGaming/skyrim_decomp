// Source exposure: mixed (pinned image listing; the headers on main named below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab26e0 Ownerab26e0::Ownerab26e0
// CI hash: 0xab26e0 ??0Ownerab26e0@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "Ownerab26e0_ab26e0.h"

// The copy constructor, written out because the array is not copied member by member: it starts
// empty and Functionab32a0, by a guess, fills it from the elements of a_other's array. unk10 is copied first and
// also passed to that call; unk18 and unk1C are copied after it.
Ownerab26e0::Ownerab26e0(const Ownerab26e0& a_other)
{
    unk10 = a_other.unk10;
    Objab32a0::Functionab32a0(this, unk10, nullptr, a_other.array._data, a_other.array._size);
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
}
