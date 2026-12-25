// Source exposure: mixed (the pinned image listing; file names in assertion texts of the pinned image; declarations from the included FixedVector1281c90.h).
// Code origin: written from the pinned image listing as a sibling of this project's unit unmapped/support/Md5TextDigest_133df30 (0x133df30).
// Adapted bodies: the constructor, from Md5TextDigest::Md5TextDigest in unmapped/support/Md5TextDigest_133df30 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Sha1TextDigest, InitSha1_14134b0: GUESS(low) STANDIN; the original names are unknown, the image names only the hash library's source files
// state, digest, text: GUESS(low)
// HashState, DigestText: declared and labelled in Md5TextDigest_133df30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Md5TextDigest_133df30.h"

// The start function of the hash library, which is written in C. It returns zero. The merged Obj14134b0 declares it as
// a C++ member of a class that ends after the first 0x20 bytes of the state.
extern "C" int InitSha1_14134b0(HashState* a_state);  // callee at 0x14134b0

// Computes a SHA-1 hash and keeps it as text. The merged Obj13db450 is the view of this class that its destructor
// needs: it names the heap block of the text only, and has no constructor.
class Sha1TextDigest
{
public:
    Sha1TextDigest();  // compared: 0x13db390

    HashState     state;      // 000
    std::uint32_t digest[5];  // 1A0; the finished hash
    DigestText    text;       // 1B8
};
static_assert(offsetof(Sha1TextDigest, digest) == 0x1A0, "Sha1TextDigest::digest offset");
static_assert(offsetof(Sha1TextDigest, text) == 0x1B8, "Sha1TextDigest::text offset");
static_assert(sizeof(Sha1TextDigest) == 0x220, "Sha1TextDigest size");
