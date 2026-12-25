// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj11e6730, Function11e6730, FindIndex, a_key, a_entry, index: GUESS(low); a view that adds one member to the merged partial class
#pragma once

#include <cstdint>

#include "Obj11e66f0.h"

// The owner of the entry list; the merged Obj11e66f0 has the fields but not this member.
class Obj11e6730 : public Obj11e66f0
{
public:
    std::uint32_t Function11e6730(const DataA11e66f0* a_key, PtrA11e66f0** a_entry) const;  // compared: 0x11e6730

private:
    // The index of the entry with the key, or 0xFFFFFFFF.
    std::uint32_t FindIndex(const DataA11e66f0* a_key) const
    {
        for (std::uint32_t i = 0; i < unkE0; ++i) {
            if (unkD0[i]->unk18 == a_key->unk00) {
                return i;
            }
        }
        return 0xFFFFFFFF;
    }
};
