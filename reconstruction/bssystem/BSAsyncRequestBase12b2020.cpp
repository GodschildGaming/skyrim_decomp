// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425e0000_6_o2.cpp:387
// 0x12b2020 BSPlatform::BSAsyncRequestBase12b2020::BSAsyncRequestBase12b2020
// CI hash: 0x12b2020 ??0BSAsyncRequestBase12b2020@BSPlatform@@QEAA@$$QEAV01@@Z
// Adapted bodies: the constructor follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSAsyncRequestBase12b2020.h"

#include <utility>

// Takes over the request; the result and the name are moved, the plain values copied.
BSPlatform::BSAsyncRequestBase12b2020::BSAsyncRequestBase12b2020(BSAsyncRequestBase12b2020&& a_other)
    : result(std::move(a_other.result)), id(a_other.id), name(std::move(a_other.name)), flag(a_other.flag)
{
}
