// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1170760, Resource1170760, Manager1170760, prefix, context, acquire1170760, retain1170760, release1170760, Handle1170760, resource: GUESS(low)
#pragma once

struct Resource1170760;
struct Manager1170760 {
    void* prefix;
    void* context;
};

Resource1170760* acquire1170760(void*, const char*, unsigned, unsigned);
void retain1170760(Resource1170760*);
void release1170760(Resource1170760*);

struct Handle1170760 {
    Resource1170760* resource;
    inline ~Handle1170760()
    {
        if (resource)
            release1170760(resource);
    }
};

bool Function1170760(Manager1170760* manager, Resource1170760** output, const char* name);
