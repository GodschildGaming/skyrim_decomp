// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_6_o2.cpp:7
// 0xbc8c30 EntryDatabase_bc8c30::Request
// CI hash: 0xbc8c30 ?Request@EntryDatabase_bc8c30@@QEAA?AW4RequestResult@@PEBDAEAVEntryHandle_bc8c30@@_NIAEBVRequestArguments_bc8c30@@@Z
// Adapted bodies: Request follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "EntryDatabase_bc8c30.h"

// Asks for a resource by its path; a hook runs when the resource is still being loaded.
RequestResult EntryDatabase_bc8c30::Request(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch,
                                            std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments)
{
    const RequestResult result =
        table.Request(a_path, ResourceID_ed3e80(a_path), a_result, a_allowSearch, a_priority, a_arguments);
    if (result == kPending)
    {
        g_waitForRequest2079500();
    }
    return result;
}
