// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x259300 FloatPair_259300<1>::operator==
// CI hash: 0x259300 ??8?$FloatPair_259300@$00@@QEBA_NAEBV0@@Z
// 0x259360 FloatPair_259300<2>::operator==
// CI hash: 0x259360 ??8?$FloatPair_259300@$01@@QEBA_NAEBV0@@Z
// 0x259420 FloatPair_259300<1>::operator!=
// CI hash: 0x259420 ??9?$FloatPair_259300@$00@@QEBA_NAEBV0@@Z
// 0x259480 FloatPair_259300<2>::operator!=
// CI hash: 0x259480 ??9?$FloatPair_259300@$01@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "FloatPair_259300.h"

// Tells whether two numbers differ by less than the tolerance.
inline bool IsNear_259300(const float& a_first, const float& a_second, float a_tolerance = 0.001f)
{
    if (a_first > a_second) {
        return a_first - a_second < a_tolerance;
    }
    return a_second - a_first < a_tolerance;
}

// Tells whether both numbers are close to the other pair's.
template <int Use>
bool FloatPair_259300<Use>::operator==(const FloatPair_259300& a_other) const
{
    return IsNear_259300(x, a_other.x) && IsNear_259300(y, a_other.y);
}

// Tells whether either number is not close to the other pair's.
template <int Use>
bool FloatPair_259300<Use>::operator!=(const FloatPair_259300& a_other) const
{
    return !IsNear_259300(x, a_other.x) || !IsNear_259300(y, a_other.y);
}

template class FloatPair_259300<1>;
template class FloatPair_259300<2>;
