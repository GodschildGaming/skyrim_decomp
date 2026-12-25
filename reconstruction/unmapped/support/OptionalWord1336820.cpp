// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling classes and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142570000_9_o2.cpp:929
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142590000_1_o2.cpp:1129
// 0x1336820 CheckedOptional<OptionalWord1336820>::~CheckedOptional
// CI hash: 0x1336820 ??1?$CheckedOptional@UOptionalWord1336820@@@@QEAA@XZ
// Adapted bodies: the destructor follows the cited classes of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "OptionalWord1336820.h"

// Marks the value as absent; the value itself needs no clean-up.
template CheckedOptional<OptionalWord1336820>::~CheckedOptional();
