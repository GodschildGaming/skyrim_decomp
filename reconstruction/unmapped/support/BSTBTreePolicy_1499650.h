// Source exposure: mixed (2013 map symbol names; community headers; the pinned image listing).
// Code origin: another instance of the matched 0x61ae10; the tree is included from reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h, and the ClearNode of this unit is adapted from the one there.
// Adapted bodies: BSTBTreePolicy::ClearNode from BSTBTreePolicy::ClearNode (reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTBTreePolicy, BSTObjectArenaScrapAlloc, BSTScrapSet, BSTScrapSet::Entry, Node, BSFixedString: labelled in the included headers
// BSTBTreePolicy::ClearNode: SYMBOLS(tesv-2013-map); that the callee at this address has this name is a guess
// BSTBTreePolicy1499650, Functor, node, child, entry, left, a_slot, a_functor, a_free: GUESS(low); that the set holds strings is read from the destructor called for each entry
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "BSTBTreePolicy_61ae10.h"
#include "BSTScrapSet_14c6f20.h"

using BSTBTreePolicy1499650 = BSTBTreePolicy<BSFixedString, BSFixedString, BSTScrapSet<BSFixedString>::Entry, BSTObjectArenaScrapAlloc, 128, 0>;
static_assert(BSTBTreePolicy1499650::Node::kMaxEntries == 6, "entries of one node");
static_assert(offsetof(BSTBTreePolicy1499650::Node, children) == 0x30, "children offset");
static_assert(offsetof(BSTBTreePolicy1499650::Node, entryCount) == 0x68, "entryCount offset");
