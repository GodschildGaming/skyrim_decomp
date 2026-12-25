// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x113770 Obj113770::Function113770
// CI hash: 0x113770 ?Function113770@Obj113770@@SAPEBDPEBD_KAEBD@Z
// Adapted bodies: none.
#include "Obj113770.h"
#include <cstring>

// Finds the first character equal to a value, or returns null when none is.
const char* Obj113770::Function113770(const char* a_text, std::uint64_t a_count, const char& a_value)
{
    return static_cast<const char*>(std::memchr(a_text, a_value, a_count));
}
