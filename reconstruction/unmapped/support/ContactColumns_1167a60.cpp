// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1167a60 ContactColumns_1167a60::Append
// CI hash: 0x1167a60 ?Append@ContactColumns_1167a60@@QEAAXAEBUContact_1167a60@@@Z
// Adapted bodies: none.
#include "ContactColumns_1167a60.h"

// Adds one entry to the end of the three arrays.
void ContactColumns_1167a60::Append(const Contact_1167a60& a_contact)
{
    const std::int32_t index = count;
    firsts[index] = a_contact.first;
    seconds[index] = a_contact.second;
    thirds[index] = a_contact.third;
    count = index + 1;
}
