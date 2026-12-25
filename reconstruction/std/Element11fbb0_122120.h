// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header template over the element of the merged unmapped/support/Obj11fbb0.h; the choice of the vector member follows std/StdElement1287a60 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Elements11fbb0: GUESS(low)
// Element11fbb0: GUESS(low) STANDIN; declared in the included header; the element type is unknown
#pragma once

#include <vector>

#include "../unmapped/support/Obj11fbb0.h"

static_assert(sizeof(Element11fbb0) == 0x170, "the vector's stride");

// A vector of the elements that 0x11fbb0 copies.
using Elements11fbb0 = std::vector<Element11fbb0>;
static_assert(sizeof(Elements11fbb0) == 0x18, "Elements11fbb0 size");
