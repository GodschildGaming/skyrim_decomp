// Source exposure: binary-analysis
// Code origin: adapted from the merged twin named below; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11d790 EqualNoCase_11d790
// CI hash: 0x11d790 ?EqualNoCase_11d790@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@000@Z
// Adapted bodies: Function11f6f0 from this repository (unmapped/support/FreeFunction_11f6f0.cpp, CC0-1.0)
#include "FreeFunction_11d790.h"

namespace
{
    // Two characters are equal when their lower-case forms are.
    struct CharEqualNoCase
    {
        bool operator()(char a_lhs, char a_rhs) const
        {
            return tolower(a_lhs) == tolower(a_rhs);
        }
    };
}

// Tells whether two parts of strings are equal when case is ignored.
bool EqualNoCase_11d790(
    std::string::const_iterator a_first1,
    std::string::const_iterator a_last1,
    std::string::const_iterator a_first2,
    std::string::const_iterator a_last2)
{
    return std::equal(a_first1, a_last1, a_first2, a_last2, CharEqualNoCase());
}
