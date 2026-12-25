// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template that uses the compared member
// SPDX-License-Identifier: CC0-1.0
// 0x13e3a0 std::basic_istream<>::_Sentry_base::~_Sentry_base
// CI hash: 0x13e3a0 ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ
// Adapted bodies: none
#include "Std_istream_char_13e3a0.h"

// Unlocks the stream buffer at the end of an input operation, if there is one. The line reader holds such a sentry while it reads.
template std::istream& std::getline(std::istream&, std::string&);
