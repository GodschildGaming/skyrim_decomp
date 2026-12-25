// Source exposure: mixed (the pinned image listing; file names in assertion texts of the pinned image; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing as a sibling of this project's unit unmapped/support/Md5TextDigest_133df30 (0x133df30).
// Adapted bodies: the constructor, from Md5TextDigest::Md5TextDigest in unmapped/support/Md5TextDigest_133df30 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Sha256TextDigest, InitSha256_14443d0: GUESS(low) STANDIN; the original names are unknown, the image names only the hash library's source files
// state, text: GUESS(low)
// HashState, DigestText: declared and labelled in Md5TextDigest_133df30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Md5TextDigest_133df30.h"

// The start function of the hash library, which is written in C. It returns zero.
extern "C" int InitSha256_14443d0(HashState* a_state);  // callee at 0x14443d0

// Computes a SHA-256 hash and keeps it as text. The merged Obj13db4b0 is the view of this class that its destructor
// needs: it names the heap block of the text only, and has no constructor.
class Sha256TextDigest
{
public:
    Sha256TextDigest();  // compared: 0x13db3f0

    HashState  state;  // 000
    DigestText text;   // 1A0
};
static_assert(offsetof(Sha256TextDigest, text) == 0x1A0, "Sha256TextDigest::text offset");
static_assert(sizeof(Sha256TextDigest) == 0x208, "Sha256TextDigest size");
