// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included header of 0xeb0f90).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xeb1950 Ownereb1950::Ownereb1950
// CI hash: 0xeb1950 ??0Ownereb1950@@QEAA@PEB_W@Z
// Adapted bodies: none.
#include "Ownereb1950_eb1950.h"

// Hashes the text (lower case letters folded to upper case, the hash taken over the low then the high byte of each character)
// and points the handle at the pooled copy of it; a null text leaves the handle null.
Ownereb1950::Ownereb1950(const wchar_t* a_string) : text(nullptr)
{
    if (a_string) {
        std::uint32_t hash = 0;
        std::uint32_t length = 0;
        const wchar_t* p = a_string;
        int c = *p;
        while (c) {
            if (c >= 'a' && c <= 'z') {
                c -= 0x20;
            }
            hash = (hash >> 8) ^ kCrcTable1a41960[(c ^ hash) & 0xFF];
            hash = (hash >> 8) ^ kCrcTable1a41960[((c >> 8) ^ hash) & 0xFF];
            ++length;
            c = *++p;
        }
        PooledWideEntryeb2cd0* entry = nullptr;
        InsertPooledWideTexteb2cd0(&entry, a_string, hash, length);
        text = entry->Chars();
    }
}
