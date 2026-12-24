// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53fbb0, Record_53fbb0, refs, prefix, key, data, value, Store_53fbb0, index, fallback, Lookup_53fbb0, ReleaseValue_53fbb0, ReleaseData_53fbb0, ReleaseKey_53fbb0, Free_53fbb0, Handle_53fbb0, record: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Record_53fbb0
{
    long refs;
    char prefix[12];
    char key[40];
    char data[24];
    char value[24];
};

struct Store_53fbb0
{
    char prefix[16];
    char index[48];
    char fallback[24];
};

bool Lookup_53fbb0(void* index, const void* key, Record_53fbb0** record);
extern "C" void ReleaseValue_53fbb0(void*);
extern "C" void ReleaseData_53fbb0(void*);
extern "C" void ReleaseKey_53fbb0(void*);
extern "C" void Free_53fbb0(void*, std::size_t);

struct Handle_53fbb0
{
    Record_53fbb0* record = nullptr;

    inline ~Handle_53fbb0()
    {
// Only the last owner releases the record.
        if (record && _InterlockedExchangeAdd(&record->refs, -1) == 1) {
            auto* entry = record;
            ReleaseValue_53fbb0(entry->value);
            ReleaseData_53fbb0(entry->data);
            ReleaseKey_53fbb0(entry->key);
            Free_53fbb0(entry, sizeof(*entry));
        }
    }
};

void* Function53fbb0(Store_53fbb0* store, const void* key);  // compared: 0x53fbb0
