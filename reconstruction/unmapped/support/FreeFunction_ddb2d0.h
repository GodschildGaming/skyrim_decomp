// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionddb2d0, Rect16_ddb2d0, HeapVTable_ddb2d0, Heap_ddb2d0, Parent_ddb2d0, CharVTable_ddb2d0, CharObj_ddb2d0, g_heap_ddb2d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect16_ddb2d0
{
    float v[4];
};
static_assert(sizeof(Rect16_ddb2d0) == 0x10, "Rect16_ddb2d0 size");

struct Heap_ddb2d0;

struct HeapVTable_ddb2d0
{
    std::uint8_t unk00[0x60];
    void (*releaseBlock)(Heap_ddb2d0* self, void* ptr);
    std::uint8_t unk68[0x08];
    void* (*reserveBlock)(Heap_ddb2d0* self, const void* owner, std::size_t size, const std::uint32_t* tag);
};
static_assert(offsetof(HeapVTable_ddb2d0, releaseBlock) == 0x60, "HeapVTable_ddb2d0::releaseBlock offset");
static_assert(offsetof(HeapVTable_ddb2d0, reserveBlock) == 0x70, "HeapVTable_ddb2d0::reserveBlock offset");

struct Heap_ddb2d0
{
    const HeapVTable_ddb2d0* vtable;
};
static_assert(offsetof(Heap_ddb2d0, vtable) == 0x00, "Heap_ddb2d0::vtable offset");

extern Heap_ddb2d0* g_heap_ddb2d0;

struct Parent_ddb2d0
{
    std::uint8_t unk00[0x25E0];
    std::uint32_t flags25E0;
};
static_assert(offsetof(Parent_ddb2d0, flags25E0) == 0x25E0, "Parent_ddb2d0::flags25E0 offset");

struct CharObj_ddb2d0;

struct CharVTable_ddb2d0
{
    std::uint8_t unk00[0xA0];
    void (*onChanged)(CharObj_ddb2d0* self);
    Parent_ddb2d0* (*getParent)(CharObj_ddb2d0* self);
};
static_assert(offsetof(CharVTable_ddb2d0, onChanged) == 0xA0, "CharVTable_ddb2d0::onChanged offset");
static_assert(offsetof(CharVTable_ddb2d0, getParent) == 0xA8, "CharVTable_ddb2d0::getParent offset");

struct CharObj_ddb2d0
{
    const CharVTable_ddb2d0* vtable;
    std::uint8_t unk08[0x8E];
    std::uint16_t flags96;
    std::uint8_t unk98[0x80];
    Rect16_ddb2d0* rect118;
};
static_assert(offsetof(CharObj_ddb2d0, vtable) == 0x00, "CharObj_ddb2d0::vtable offset");
static_assert(offsetof(CharObj_ddb2d0, flags96) == 0x96, "CharObj_ddb2d0::flags96 offset");
static_assert(offsetof(CharObj_ddb2d0, rect118) == 0x118, "CharObj_ddb2d0::rect118 offset");

/// Set or clear obj->rect118, update flags and parent dirty bit, and notify on presence change.
void Functionddb2d0(CharObj_ddb2d0* obj, const Rect16_ddb2d0* rect);
