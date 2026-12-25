// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_6_o2.cpp:7
// EntryDatabase_bc8c30, EntryTable_bc8cc0, EntryHandle_bc8c30, RequestArguments_bc8c30, RequestResult: GUESS(low) STANDIN; which of the game's databases this is, is not known
// Request, a_path, a_id, ResourceID_ed3e80, kPending, table, a_result, a_allowSearch, a_priority, a_arguments, unkNN: GUESS(low) STANDIN; NN is the offset
// g_waitForRequest2079500: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The identifier of a resource, built from its path.
struct ResourceID_ed3e80
{
    explicit ResourceID_ed3e80(const char* a_path);  // callee at 0xed3e80

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

class EntryHandle_bc8c30;
class RequestArguments_bc8c30;

// What a request came to; only the value tested here is named.
enum RequestResult
{
    kPending = 6
};

// The part of a database that finds or creates its entries.
class EntryTable_bc8cc0
{
public:
    RequestResult Request(const char* a_path, const ResourceID_ed3e80& a_id, EntryHandle_bc8c30& a_result,
                          bool a_allowSearch, std::uint32_t a_priority,
                          const RequestArguments_bc8c30& a_arguments);  // callee at 0xbc8cc0

    std::uint8_t unk00[8];  // 00
};

// Partial view of a database of loaded resources.
class EntryDatabase_bc8c30
{
public:
    RequestResult Request(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch,
                          std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments);

    std::uint8_t      unk00[0xD0];  // 00
    EntryTable_bc8cc0 table;        // D0
};
static_assert(offsetof(EntryDatabase_bc8c30, table) == 0xD0, "table offset");

extern void (*g_waitForRequest2079500)();  // data at 0x2079500
