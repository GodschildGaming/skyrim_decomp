// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156eff0 NameKey_156eff0<1>::operator<
// CI hash: 0x156eff0 ??M?$NameKey_156eff0@$00@@QEBAHAEBV0@@Z
// 0x156f0a0 NameKey_156eff0<2>::operator<
// CI hash: 0x156f0a0 ??M?$NameKey_156eff0@$01@@QEBAHAEBV0@@Z
// 0x156f580 NameKey_156eff0<1>::operator>=
// CI hash: 0x156f580 ??P?$NameKey_156eff0@$00@@QEBA_NAEBV0@@Z
// 0x156f640 NameKey_156eff0<2>::operator>=
// CI hash: 0x156f640 ??P?$NameKey_156eff0@$01@@QEBA_NAEBV0@@Z
// 0x156ec90 NameKey_156eff0<1>::operator==
// CI hash: 0x156ec90 ??8?$NameKey_156eff0@$00@@QEBA_NAEBV0@@Z
// 0x156ed50 NameKey_156eff0<2>::operator==
// CI hash: 0x156ed50 ??8?$NameKey_156eff0@$01@@QEBA_NAEBV0@@Z
// 0x156f1c0 NameKey_156eff0<1>::operator>
// CI hash: 0x156f1c0 ??O?$NameKey_156eff0@$00@@QEBA_NAEBV0@@Z
// 0x156f280 NameKey_156eff0<2>::operator>
// CI hash: 0x156f280 ??O?$NameKey_156eff0@$01@@QEBA_NAEBV0@@Z
// 0x156ee10 NameKey_156eff0<1>::operator!=
// CI hash: 0x156ee10 ??9?$NameKey_156eff0@$00@@QEBA_NAEBV0@@Z
// 0x156eed0 NameKey_156eff0<2>::operator!=
// CI hash: 0x156eed0 ??9?$NameKey_156eff0@$01@@QEBA_NAEBV0@@Z
// 0x156f3a0 NameKey_156eff0<1>::operator<=
// CI hash: 0x156f3a0 ??N?$NameKey_156eff0@$00@@QEBA_NAEBV0@@Z
// 0x156f460 NameKey_156eff0<2>::operator<=
// CI hash: 0x156f460 ??N?$NameKey_156eff0@$01@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "NameKey_156eff0.h"

#include <cstring>

// Compares two texts, either of which can be missing.
inline int CompareText_156eff0(const char* a_first, const char* a_second)
{
    if (!a_second) {
        if (!a_first) {
            return 0;
        }
        return *a_first;
    }
    if (!a_first) {
        return -*a_second;
    }
    return std::strcmp(a_first, a_second);
}

// Tells whether this text comes before the other one.
template <int Use>
int NameKey_156eff0<Use>::operator<(const NameKey_156eff0& a_other) const
{
    return CompareText_156eff0(text, a_other.text) < 0;
}

// Tells whether this text does not come before the other one.
template <int Use>
bool NameKey_156eff0<Use>::operator>=(const NameKey_156eff0& a_other) const
{
    return CompareText_156eff0(text, a_other.text) >= 0;
}

// Tells whether the two texts are equal.
template <int Use>
bool NameKey_156eff0<Use>::operator==(const NameKey_156eff0& a_other) const
{
    return CompareText_156eff0(text, a_other.text) == 0;
}

// Tells whether this text comes after the other one.
template <int Use>
bool NameKey_156eff0<Use>::operator>(const NameKey_156eff0& a_other) const
{
    return CompareText_156eff0(text, a_other.text) > 0;
}

// Tells whether the two texts differ.
template <int Use>
bool NameKey_156eff0<Use>::operator!=(const NameKey_156eff0& a_other) const
{
    return CompareText_156eff0(text, a_other.text) != 0;
}

// Tells whether this text does not come after the other one.
template <int Use>
bool NameKey_156eff0<Use>::operator<=(const NameKey_156eff0& a_other) const
{
    return CompareText_156eff0(text, a_other.text) <= 0;
}

template class NameKey_156eff0<1>;
template class NameKey_156eff0<2>;
