// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Bucket_614e70, Table_614e70, Stream_614e70, key00, value04, next08, capacity3C, sentinel48, buckets58, count60, g_dataHandler_614e70, WriteStream_614e70, IsTempId_614e70, HashId_614e70, LookupEntry_614e70, Function614e70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bucket_614e70
{
    std::uint32_t key00;
    std::uint32_t value04;
    Bucket_614e70* next08;
};

static_assert(offsetof(Bucket_614e70, value04) == 0x04, "layout");
static_assert(offsetof(Bucket_614e70, next08) == 0x08, "layout");
static_assert(sizeof(Bucket_614e70) == 0x10, "layout");

struct Table_614e70
{
    std::uint8_t unk00[0x3C];
    std::uint32_t capacity3C;
    std::uint8_t unk40[0x08];
    Bucket_614e70* sentinel48;
    std::uint8_t unk50[0x08];
    Bucket_614e70* buckets58;
    std::uint32_t count60;
};

static_assert(offsetof(Table_614e70, capacity3C) == 0x3C, "layout");
static_assert(offsetof(Table_614e70, sentinel48) == 0x48, "layout");
static_assert(offsetof(Table_614e70, buckets58) == 0x58, "layout");
static_assert(offsetof(Table_614e70, count60) == 0x60, "layout");

struct Stream_614e70;

extern void* g_dataHandler_614e70;

void WriteStream_614e70(Stream_614e70* a_stream, const void* a_data, std::uint32_t a_size);
bool IsTempId_614e70(void* a_handler, std::uint32_t a_id);
void HashId_614e70(std::uint32_t* a_outHash, std::uint32_t a_id);

void Function614e70(Table_614e70* a_table, Stream_614e70* a_stream);
