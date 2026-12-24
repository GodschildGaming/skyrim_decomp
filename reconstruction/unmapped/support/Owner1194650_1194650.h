// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1194650, Owner1194650::Function1194650, PageVisitor1194650, PageVisitor1194650::Unk_00, PageVisitor1194650::Unk_01, Link1194650, Node1194650, Callee1192510Host, Callee1192510Host::Callee1192510, kEntryKind1194650, kRegionCode1194650, kPageSize1194650, prev, next, unk00, unk10, unk28, unk30, unk38, unk658: GUESS(low) STANDIN; only what the code uses is declared; Callee1192510 is not reconstructed here and is only declared
// a_code, a_first, a_kind, a_last, a_region, a_size, a_value, a_visitor, link, node: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder for the object that receives each entry; only the slots up to the one called are declared.
class PageVisitor1194650
{
public:
    virtual void Unk_00();  // slot 00
    // Receives one entry: a kind, the entry's first and last words and a size rounded up to a page.
    virtual void Unk_01(std::int32_t a_kind, std::uint64_t a_first, std::uint64_t a_last, std::uint64_t a_size);  // slot 01
};

// Placeholder for the two links that start every list node and that make up the list head.
struct Link1194650
{
    Link1194650* prev;
    Link1194650* next;
};

// Placeholder for one list node; only what the function reads is declared.
struct Node1194650 : Link1194650
{
    std::uint64_t unk10[3];  // 10, not touched here
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
};

// Placeholder for the host of the callee at 0x1192510; its class is not known.
struct Callee1192510Host
{
    // Not reconstructed here; guess: reports the object's region to the visitor.
    static void Callee1192510(std::uint64_t* a_region, PageVisitor1194650* a_visitor, std::uint64_t a_value, std::uint32_t a_code);  // external: 0x1192510
};

// Kind passed to the visitor for every list node.
constexpr std::int32_t kEntryKind1194650 = 5;

// Code passed to the callee after the list has been walked.
constexpr std::uint32_t kRegionCode1194650 = 0x85;

// Size granularity that node sizes are rounded up to.
constexpr std::uint64_t kPageSize1194650 = 0x1000;

// Placeholder for the class that owns the compared function.
class Owner1194650
{
public:
    // Gives every node of the list at unk658 to a_visitor, then passes the region at unk38 on to the callee.
    void Function1194650(PageVisitor1194650* a_visitor);  // compared: 0x1194650

    std::uint64_t unk00[5];    // 00, not touched here
    std::uint64_t unk28;
    std::uint64_t unk30[1];    // 30, not touched here
    std::uint64_t unk38[196];  // 38, only its address is passed on
    Link1194650   unk658;
};