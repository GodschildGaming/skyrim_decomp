// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC_3c8700: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetKeyedValue3c8700, KeyedValue3c8700, value, key, KeyedValueArray3c8700, data, capacity, size, ValueSource3c8700, ValueHolder3c8700, holder, ValueTable3c8700, Find, table, overrides: GUESS(low)
// unk00, unk000, unk160: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyedValue3c8700
{
    std::uint32_t value;  // 00
    std::uint16_t key;    // 04
};

struct KeyedValueArray3c8700
{
    KeyedValue3c8700** data;      // 00
    std::uint64_t      capacity;  // 08
    std::uint32_t      size;      // 10
};

struct ValueHolder3c8700
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t value;        // 30
};

struct ValueSource3c8700
{
    std::uint8_t       unk00[0x18];  // 00
    ValueHolder3c8700* holder;       // 18
};

// Only the lookup is known. No data members: partial view of ValueTable3c8700.
struct ValueTable3c8700
{
    ValueSource3c8700* Find(std::uint16_t a_key);  // callee at 0x3E8380
};

// Partial view of TESNPC_3c8700: only the members this function uses.
class TESNPC_3c8700
{
public:
    std::uint32_t GetKeyedValue3c8700(std::uint16_t a_key);

    std::uint8_t           unk000[0x158];  // 000
    ValueTable3c8700*      table;          // 158
    std::uint8_t           unk160[0x100];  // 160
    KeyedValueArray3c8700* overrides;      // 260
};
static_assert(offsetof(TESNPC_3c8700, table) == 0x158, "table offset");
static_assert(offsetof(TESNPC_3c8700, overrides) == 0x260, "overrides offset");
