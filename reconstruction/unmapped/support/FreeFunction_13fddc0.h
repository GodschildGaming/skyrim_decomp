// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13fddc0, SubA_13fddc0, SubB_13fddc0, Container_13fddc0, Visitor_13fddc0, gVisitorVtbl_13fddc0, gTagA_13fddc0, gTagB_13fddc0, PrimaryLookup_13fddc0, FindEntry_13fddc0, ProcessEntry_13fddc0, RegisterFallback_13fddc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA_13fddc0 {
    std::uint8_t opaque;
};

struct SubB_13fddc0 {
    std::uint8_t opaque;
};

struct Container_13fddc0 {
    std::uint8_t unk00[0xED0];
    SubA_13fddc0 subED0;
    std::uint8_t unkED1[0x5A7];
    SubB_13fddc0 sub1478;
};
static_assert(offsetof(Container_13fddc0, subED0) == 0xED0, "subED0 offset");
static_assert(offsetof(Container_13fddc0, sub1478) == 0x1478, "sub1478 offset");

struct Visitor_13fddc0 {
    const void* const* vtable;
    void* context;
    void** outResult;
    void* userData;
};
static_assert(sizeof(Visitor_13fddc0) == 0x20, "Visitor_13fddc0 size");
static_assert(offsetof(Visitor_13fddc0, vtable) == 0x00, "vtable offset");
static_assert(offsetof(Visitor_13fddc0, context) == 0x08, "context offset");
static_assert(offsetof(Visitor_13fddc0, outResult) == 0x10, "outResult offset");
static_assert(offsetof(Visitor_13fddc0, userData) == 0x18, "userData offset");

extern const void* const gVisitorVtbl_13fddc0[];
extern const char gTagA_13fddc0[];
extern const char gTagB_13fddc0[];

void PrimaryLookup_13fddc0(void* context, Container_13fddc0* container, void** outResult, void* userData);
int FindEntry_13fddc0(void* context, const char* tag, void** outFound);
void ProcessEntry_13fddc0(void* found, SubA_13fddc0* subA, void** outResult, void* userData);
void RegisterFallback_13fddc0(
    Visitor_13fddc0* visitor,
    const char* tag,
    void (*callback)(void*, SubA_13fddc0*, void**, void*),
    SubB_13fddc0* subB,
    bool flagA,
    bool flagB);

void Function13fddc0(void* context, Container_13fddc0* container, void** outResult, void* userData);  // compared: 0x13fddc0
