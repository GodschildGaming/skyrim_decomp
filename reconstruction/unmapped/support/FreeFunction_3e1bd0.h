// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3e1bd0, Record3e1bd0, record, context, data, unknown, id, object, reserved, Prepare3e1bd0, Lookup3e1bd0, index, Resolve3e1bd0, mapping, Find3e1bd0, sourceType3e1bd0, targetType3e1bd0, Cast3e1bd0, offset, source, target, mode: GUESS(low)
#pragma once

struct Record3e1bd0 {
    unsigned char unknown[8];
    union {
        unsigned id;
        void* object;
    };
    unsigned char reserved[8];
    void* context;
    void* data;
};

extern "C" void Prepare3e1bd0(Record3e1bd0* record);
extern "C" void* Lookup3e1bd0(void* context, int index);
extern "C" void Resolve3e1bd0(unsigned* id, void* mapping);
extern "C" void* Find3e1bd0(unsigned id);
extern "C" const char sourceType3e1bd0[];
extern "C" const char targetType3e1bd0[];
extern "C" void* Cast3e1bd0(void* object, int offset, const char* source, const char* target, int mode);

void Function3e1bd0(Record3e1bd0* record, void* context, void* data);
