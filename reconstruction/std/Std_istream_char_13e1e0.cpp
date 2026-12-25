// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template that uses the compared member
// SPDX-License-Identifier: CC0-1.0
// 0x13e1e0 std::basic_istream<>::sentry::~sentry
// CI hash: 0x13e1e0 ??1sentry@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ
// Adapted bodies: none
#include "Std_istream_char_13e1e0.h"

// Leaves an input operation: unlocks the stream buffer that the base part locked, if there is one. The line reader holds such a sentry while it reads.
template std::istream& std::getline(std::istream&, std::string&);
