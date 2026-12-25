// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HeadPart972500: STANDIN GUESS(low); a view of BGSHeadPart
// HeadPart972500::extraParts, HeadPart972500::extraPartCount: CRASHLOGGER_PDB(59818@2026.10.24); the storage and the size of one array there
// HeadPartRef972500: GUESS(low); an element of the array, which holds the pointer to one part
// PartLoader972500: GUESS(low); the object handed to every call, taken for a functor
// ForEachExtraPart, LoadPart96a860, HeadPartRef972500::get, HeadPartRef972500::part, HeadPart972500::unk00, HeadPart972500::extraPartCapacity, PartLoader972500::owner, Visitor, a_owner, a_part, a_visitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeadPart972500;

struct HeadPartRef972500
{
    HeadPart972500* get() const { return part; }

    HeadPart972500* part;  // 00
};
static_assert(sizeof(HeadPartRef972500) == 8, "HeadPartRef972500 size");

struct HeadPart972500
{
    std::uint8_t       unk00[0x70];        // 00
    HeadPartRef972500* extraParts;         // 70
    std::uint64_t      extraPartCapacity;  // 78
    std::uint32_t      extraPartCount;     // 80
};
static_assert(offsetof(HeadPart972500, extraPartCount) == 0x80, "extraPartCount offset");

// Loads a head part and then the parts that belong to it. A guess: the word it carries is their common owner.
class PartLoader972500
{
public:
    explicit PartLoader972500(void* a_owner) : owner(a_owner) {}

    void operator()(HeadPart972500* a_part) const;

private:
    void* owner;  // 00; handed on, not used here
};

void LoadPart96a860(HeadPart972500* a_part);  // callee at 0x96a860; presumably loads one part

// Calls a_visitor for every extra part of a head part.
template <class Visitor>
void ForEachExtraPart(HeadPart972500* a_part, const Visitor& a_visitor);  // compared: 0x972500 for PartLoader972500
