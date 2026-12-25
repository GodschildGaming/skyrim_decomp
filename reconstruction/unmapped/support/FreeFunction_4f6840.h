// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f6840, Payload_4f6840, data_4f6840, Record_4f6840, first_4f6840, payload_4f6840, Payload_4f6840::operator=, last_4f6840, List_4f6840, entries_4f6840, count_4f6840, capacity_4f6840, allocator_4f6840, g_base_4f6840, g_list_4f6840, Adapter_4f6840, table_4f6840, list_4f6840, reserve_4f6840: GUESS(low)
#pragma once

struct Payload_4f6840
{
    unsigned long long data_4f6840[6];
    Payload_4f6840& operator=(const Payload_4f6840&);
};

struct Record_4f6840
{
    unsigned first_4f6840[4];
    Payload_4f6840 payload_4f6840;
    unsigned last_4f6840[3];
};

struct List_4f6840
{
    Record_4f6840* entries_4f6840;
    unsigned count_4f6840;
    unsigned capacity_4f6840;
    unsigned allocator_4f6840;
};

extern const void* const g_base_4f6840[];
extern const void* const g_list_4f6840[];

struct Adapter_4f6840
{
    const void* table_4f6840;
    List_4f6840* list_4f6840;

    ~Adapter_4f6840() { table_4f6840 = g_base_4f6840; }
};

unsigned reserve_4f6840(unsigned*, Adapter_4f6840*, unsigned, unsigned);

unsigned Function4f6840(List_4f6840* list, const Record_4f6840* source);  // compared: 0x4f6840
