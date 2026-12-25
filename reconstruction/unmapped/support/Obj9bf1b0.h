// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9bf1b0, Obj9bf1b0::Function9bf1b0, Obj9bf1b0::context, Obj9bf1b0::visitor, a_entry: GUESS(low) STANDIN; the owner class is not identified
// Visitor9bf1b0, Visitor9bf1b0::Slot00 to Visitor9bf1b0::Slot09: GUESS(low) STANDIN
// Entry9bf1b0, Entry9bf1b0::key, Entry9bf1b0::value, Value9bf1b0, Value9bf1b0::unk00, Value9bf1b0::unk08, Value9bf1b0::HasAny: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: two pointers of which either may be null.
struct Value9bf1b0
{
    bool HasAny() const { return unk00 || unk08; }

    void* unk00;  // 00
    void* unk08;  // 08
};

// guess: a map entry.
struct Entry9bf1b0
{
    void*       key;    // 00
    Value9bf1b0 value;  // 08
};
static_assert(sizeof(Entry9bf1b0) == 0x18, "Entry9bf1b0 size");

class Visitor9bf1b0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09(void* a_context, void* const& a_key, const Value9bf1b0& a_value);  // 09
};

// A partial view of the class that owns the function.
class Obj9bf1b0
{
public:
    std::uint32_t Function9bf1b0(const Entry9bf1b0& a_entry) const;  // compared: 0x9bf1b0

    void*          context;  // 00
    Visitor9bf1b0* visitor;  // 08
};
