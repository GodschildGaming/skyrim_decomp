// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function11ba60, Payload_11ba60, Record_11ba60, g_table_11ba60, table, payload, value, flags, context, record, source: GUESS(low)
#pragma once

struct Payload_11ba60
{
    void* value;
    unsigned char flags[3];
    void* context;
};

struct Record_11ba60
{
    const void* table;
    Payload_11ba60 payload;
};

extern "C" const void* const g_table_11ba60[];

Record_11ba60* Function11ba60(Record_11ba60* record, const Payload_11ba60* source);
