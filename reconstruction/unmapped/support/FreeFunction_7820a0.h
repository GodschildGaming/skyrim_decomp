// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7820a0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key7820a0
{
	std::uint8_t unk00[0x04];
	std::int32_t bucket04;
};
static_assert(offsetof(Key7820a0, bucket04) == 0x04, "Key7820a0::bucket04 offset");

struct BucketNode7820a0
{
	const Key7820a0*  key00;
	BucketNode7820a0* next08;
};
static_assert(offsetof(BucketNode7820a0, key00) == 0x00, "BucketNode7820a0::key00 offset");
static_assert(offsetof(BucketNode7820a0, next08) == 0x08, "BucketNode7820a0::next08 offset");

struct Table7820a0
{
	std::uint8_t      unk00[0xB0];
	BucketNode7820a0* bucketsB0[1];
};
static_assert(offsetof(Table7820a0, bucketsB0) == 0xB0, "Table7820a0::bucketsB0 offset");

bool Function7820a0(const Table7820a0* a_table, const Key7820a0* a_key);
