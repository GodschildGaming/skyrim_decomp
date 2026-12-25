// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_5_f4.cpp:198
// 0xfe4bd0 BSTIOStream::TIStream<BSIOStreamTraits>::TIStream
// CI hash: 0xfe4bd0 ??0?$TIStream@UBSIOStreamTraits@@@BSTIOStream@@QEAA@AEBUBSIOStreamTraits@@@Z
// Adapted bodies: the constructor follows the cited class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TIStream_fe4bd0.h"

// Builds a stream from its traits: shares the resource stream and copies its state and file name.
template <class Traits>
BSTIOStream::TIStream<Traits>::TIStream(const Traits& a_traits) : Traits(a_traits)
{
}

template BSTIOStream::TIStream<BSIOStreamTraits>::TIStream(const BSIOStreamTraits& a_traits);
