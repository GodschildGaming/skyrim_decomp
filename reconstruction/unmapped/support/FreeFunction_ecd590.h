// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// KeyObj_ecd590, CacheObj_ecd590, sub08, QueryObj_ecd590, QueryItem, MakeKey_ecd590, TryLookup_ecd590, StoreEntry_ecd590, Functionecd590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyObj_ecd590 {
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(KeyObj_ecd590) == 0x10, "KeyObj_ecd590 size");

struct CacheObj_ecd590 {
    std::uint64_t unk00;
    std::uint8_t sub08[0xB8];

    CacheObj_ecd590();
    ~CacheObj_ecd590();
};
static_assert(sizeof(CacheObj_ecd590) == 0xC0, "CacheObj_ecd590 size");
static_assert(offsetof(CacheObj_ecd590, sub08) == 0x8, "CacheObj_ecd590::sub08 offset");

struct QueryObj_ecd590 {
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual std::uint32_t QueryItem(void* input, void* outBuf, void** outPtr, bool flag) = 0;
};

void MakeKey_ecd590(KeyObj_ecd590* outKey, void* input);
bool TryLookup_ecd590(void* cacheSub, const KeyObj_ecd590* key, void* outBuf);
void StoreEntry_ecd590(CacheObj_ecd590* cache, const KeyObj_ecd590* key, void* outBuf);

std::uint32_t Functionecd590(void* unused0, void* input, QueryObj_ecd590* queryObj, void* outBuf);
