// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function1329c0, Payload_1329c0, Record_1329c0, g_table_1329c0, table, payload, value, flags, context, record, source: GUESS(low)
#pragma once

struct Payload_1329c0
{
    void* value;
    unsigned char flags[3];
    void* context;
};

struct Record_1329c0
{
    const void* table;
    Payload_1329c0 payload;
};

extern "C" const void* const g_table_1329c0[];

Record_1329c0* Function1329c0(Record_1329c0* record, const Payload_1329c0* source);
