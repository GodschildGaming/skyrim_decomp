// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block1384340, data1384340, CopyBlock1384340, Entry1384340, first1384340, second1384340, kind1384340, flags1384340, value1384340, Table1384340, entries1384340, Function1384340: GUESS(low)
#pragma once

struct Block1384340 {
    unsigned char data1384340[0x220];
};

extern "C" void CopyBlock1384340(Block1384340*, const Block1384340*);

struct Entry1384340 {
    Block1384340 first1384340;
    Block1384340 second1384340;
    unsigned short kind1384340;
    unsigned char flags1384340;
    unsigned value1384340;

    Entry1384340& operator=(const Entry1384340& other)
    {
        CopyBlock1384340(&first1384340, &other.first1384340);
        CopyBlock1384340(&second1384340, &other.second1384340);
        kind1384340 = other.kind1384340;
        flags1384340 = other.flags1384340;
        value1384340 = other.value1384340;
        return *this;
    }
};

struct Table1384340 {
    Entry1384340 entries1384340[20];
};

Table1384340* Function1384340(Table1384340* dest, const Table1384340* source);
