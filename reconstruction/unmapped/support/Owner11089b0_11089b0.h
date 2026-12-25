// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11089b0, Owner11089b0::Function11089b0, Header11089b0, StateByte11089b0, State11089b0, Context11089b0, Node11089b0, Result11089b0: GUESS(low) STANDIN; only what the code uses is declared
// unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk70, unk78, unk84, unk85, unk98, unkA0: GUESS(low); placeholder member names
// kind, group, state, size, index, status, node, value, kOn11089b0, kNodeKind, kNodeGroup, kNoIndex, a_kind, a_group, a_size, a_state, a_from, a_context, a_value, a_unused1, a_unused2, a_out: GUESS(low); placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the context: the function reads four fields and copies the last of them over its first field.
struct Context11089b0
{
    std::uint32_t unk00;       // 00
    std::uint32_t unk04[27];   // 04
    std::uint64_t unk70;       // 70
    std::uint32_t unk78[3];    // 78
    std::uint8_t unk84;        // 84
    std::uint8_t unk85[19];    // 85
    std::uint64_t unk98;       // 98
    std::uint32_t unkA0;       // A0
};

// guess: the state a record is made with.
enum State11089b0
{
    kOn11089b0 = 1
};

// guess: holds a state in one byte.
struct StateByte11089b0
{
    // Converts the state to its one byte.
    StateByte11089b0(State11089b0 a_state) : value(static_cast<std::uint8_t>(a_state)) {}

    std::uint8_t value;        // 00
};

// guess: the fields every record begins with.
struct Header11089b0
{
    static constexpr std::int16_t kNoIndex = -1;

    // Sets the four given fields and leaves the index at "none".
    Header11089b0(std::uint8_t a_group, std::uint8_t a_kind, std::uint16_t a_size, State11089b0 a_state)
        : kind(a_kind), group(a_group), state(a_state), size(a_size), index(kNoIndex)
    {
    }

    std::uint8_t kind;         // 00
    std::uint8_t group;        // 01
    StateByte11089b0 state;    // 02
    std::uint16_t size;        // 04
    std::int16_t index;        // 06
};

struct Result11089b0;

// guess: a record itself, because the new record takes over its fields at the same offsets.
class Owner11089b0 : public Header11089b0
{
public:
    static constexpr std::uint8_t kNodeGroup = 0;

    // Sets the header from the first three values and copies unk10, unk18, unk20 and unk28 of a_from; unk08 is not set.
    Owner11089b0(std::uint8_t a_kind, std::uint16_t a_size, State11089b0 a_state, const Owner11089b0& a_from)
        : Header11089b0(kNodeGroup, a_kind, a_size, a_state), unk10(a_from.unk10), unk18(a_from.unk18), unk20(a_from.unk20), unk28(a_from.unk28)
    {
    }

    // Builds a record in a_out->node from this object's fields and the context, then copies the
    // context's field at 0xA0 over its first field, clears a_out->status and sets the node's state
    // again. The two unused arguments are not read.
    void Function11089b0(Context11089b0* a_context, void* a_unused1, void* a_unused2, Result11089b0* a_out);

    std::uint64_t unk08;       // 08
    std::uint16_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
};

struct Node11089b0 : public Owner11089b0
{
    static constexpr std::uint8_t kNodeKind = 4;

    // Copies the same four fields of a_from under a header of its own, then takes two fields of the context and a_value.
    Node11089b0(const Owner11089b0& a_from, const Context11089b0& a_context, std::uint64_t a_value)
        : Owner11089b0(kNodeKind, sizeof(Node11089b0), kOn11089b0, a_from)
    {
        unk38 = a_context.unk70;
        unk40 = a_context.unk84;
        unk30 = a_value;
    }

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint8_t unk40;        // 40
    std::uint64_t unk48;       // 48
};
static_assert(sizeof(Node11089b0) == 80, "the size a node records about itself");

struct Result11089b0
{
    std::uint32_t status;      // 00
    std::uint32_t unk04[3];    // 04
    Node11089b0 node;          // 10
};
