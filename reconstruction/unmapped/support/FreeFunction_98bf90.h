// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource_98bf90, Lifecycle_98bf90, reserved, destroy, lifecycle, references, unknown, handle, Manager_98bf90, Methods_98bf90, slots, remove, methods, Context_98bf90, prefix, manager, Node_98bf90, resource, next, g_context_98bf90, Detach_98bf90, Function98bf90, node: GUESS(low)
#pragma once

struct Resource_98bf90;
struct Lifecycle_98bf90
{
    void* reserved;
    void (*destroy)(Resource_98bf90*);
};

struct Resource_98bf90
{
    Lifecycle_98bf90* lifecycle;
    long references;
    char unknown[0x3c];
    void* handle;
};

struct Manager_98bf90;
struct Methods_98bf90
{
    void* slots[56];
    void (*remove)(Manager_98bf90*, void*);
};

struct Manager_98bf90
{
    Methods_98bf90* methods;
};

struct Context_98bf90
{
    char prefix[48];
    Manager_98bf90* manager;
};

struct Node_98bf90
{
    char prefix[40];
    Resource_98bf90* resource;
    Node_98bf90* next;
};

extern Context_98bf90* g_context_98bf90;
void Detach_98bf90(Manager_98bf90*, Resource_98bf90**);

void Function98bf90(Node_98bf90* node);
