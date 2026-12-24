// Source exposure: mixed (sibling game-code declarations through the included BSSimpleList_17b860.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
// UInt32List, g_list21a3ef8: GUESS(low); the items are 32 bits wide, what they are is not worked out here
#pragma once

#include <cstdint>

#include "BSSimpleList_17b860.h"

// The list itself is file-local in the .cpp.
using UInt32List = BSSimpleList<std::uint32_t>;
