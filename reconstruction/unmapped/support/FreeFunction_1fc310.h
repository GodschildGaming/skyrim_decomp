// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1fc310, File_1fc310, Registry_1fc310, Files_1fc310, entries, capacity, count, regular, light, reserved, unknown, registry_1fc310, Lookup_1fc310, Owner_1fc310, LookupBase_1fc310: GUESS(low)
#pragma once

struct File_1fc310;
struct Files_1fc310 {
    File_1fc310** entries;
    unsigned capacity;
    unsigned reserved;
    unsigned count;
};

struct Registry_1fc310 {
    unsigned char unknown[0xd70];
    Files_1fc310 regular;
    Files_1fc310 light;
};

extern Registry_1fc310* registry_1fc310;
void* Lookup_1fc310(unsigned);
File_1fc310* Owner_1fc310(void*, int);
File_1fc310* LookupBase_1fc310(unsigned);

File_1fc310* Function1fc310(void*, unsigned id);
