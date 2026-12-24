// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond11080, Object_d11080, Component_d11080, Acquire_d11080, Attach_d11080, g_primary_d11080, g_secondary_d11080, methods, resource, references, reserved, component, first, second, third, fourth, fifth, active, context, flags: GUESS(low)
#pragma once

struct Component_d11080 {
    const void* methods;
    void* first;
    void* second;
};

struct Object_d11080 {
    const void* methods;
    void* resource;
    unsigned references;
    unsigned reserved[3];
    Component_d11080 component;
    void* third;
    void* fourth;
    void* fifth;
    bool active;
    void* context;
    unsigned short flags;
};

extern "C" const void* const g_primary_d11080[];
extern "C" const void* const g_secondary_d11080[];
extern "C" void* Acquire_d11080(void* resource);
extern "C" void Attach_d11080(Component_d11080* component, void** resource, void* context);

Object_d11080* Functiond11080(Object_d11080* object, void** resource, void* context);
