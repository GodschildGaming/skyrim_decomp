// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142932f40.cpp:45
// 0x15a3b50 FR2MatrixVTC<float>::FR2MatrixVTC
// CI hash: 0x15a3b50 ??0?$FR2MatrixVTC@M@@QEAA@AEBV0@@Z
// Adapted bodies: the copy constructor follows the cited class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FR2MatrixVTC_15a3b50.h"

// Copies a matrix of floats.
template FR2MatrixVTC<float>::FR2MatrixVTC(const FR2MatrixVTC<float>& a_other);
