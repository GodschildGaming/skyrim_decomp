// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x11bae00 ?sub_1410A99C0@Pathing@@QEAA_NAEBUBSPathingLocation11bae00@@0PEAX1@Z
// 0x11bae00 Pathing::sub_1410A99C0
// Adapted bodies: none
#include "Pathing_11bae00.h"

namespace
{
constexpr std::uint32_t kPathingContext = 0x4B;
}

// Runs the query on the two locations under memory context 0x4B and returns its answer.
bool Pathing::sub_1410A99C0(const BSPathingLocation11bae00& a_from, const BSPathingLocation11bae00& a_to, void* a_arg3, void* a_arg4)
{
    AutoMemContext context(kPathingContext);
    return Function11bae60(a_from, a_to.point, a_arg3, a_arg4);
}
