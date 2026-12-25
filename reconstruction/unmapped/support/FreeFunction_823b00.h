// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function823b00, Reader823b00, Table823b00, Owner823b00, unknown, table, readCount823b00, readId823b00, resolve823b00, readValue823b00, insert823b00: GUESS(low)
#pragma once

struct Reader823b00;
struct Table823b00 { void* unknown; };
struct Owner823b00 {
    void* unknown;
    Table823b00 table;
};

unsigned readCount823b00(Reader823b00*);
void readId823b00(Reader823b00*, unsigned*);
void* resolve823b00(unsigned);
void readValue823b00(Reader823b00*, unsigned*, unsigned, unsigned);
void insert823b00(Table823b00*, void**, unsigned*, unsigned*);

void Function823b00(Owner823b00* owner, Reader823b00* reader);  // compared: 0x823b00
