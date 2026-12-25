// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin bshavok/hkClass_ab1940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1ad0 hkClass_ab1ad0::Functionab1ad0
// CI hash: 0xab1ad0 ?Functionab1ad0@hkClass_ab1ad0@@QEAAHPEBD@Z
// Adapted bodies: Functionab1ad0, after hkClass::Functionab1ba0 (reconstruction/bshavok/hkClass_ab1940.cpp).
#include "hkClass_ab1ad0.h"

// Returns the index of the first member with the name, or -1 if there is none.
int hkClass_ab1ad0::Functionab1ad0(const char* a_name)
{
    for (int i = 0; i < GetMemberCount(); ++i) {
        if (CompareMemberName(GetMember(i)->name, a_name) == 0) {
            return i;
        }
    }
    return -1;
}
