// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_5_o2.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_0_o2.cpp:6
// hkClass, getName, getNumInterfaces, getSignature: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_signatureFlags: GUESS(low) STANDIN
#pragma once

// The reflection record of a serialised class; only the queries used here are declared.
class hkClass
{
public:
    const char*  getName() const;                       // callee at 0xab16c0
    int          getNumInterfaces() const;              // callee at 0xab17b0
    unsigned int getSignature(int a_signatureFlags) const;  // callee at 0xab20c0
};
