// Source exposure: mixed (the pinned image listing; the name of the null handle from a community address library).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// gNullHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the 32-bit null reference handle, id 400312
// ResolvedReference_a6360, CountedReference_a6360, ReferenceHandle_a6360, Lookup2676c0, a_handle, a_result: GUESS(low) STANDIN
// Object_a6360, object, reference, raw: GUESS(low) STANDIN
// g_reference3244c88: GUESS(low) STANDIN; named after its address
#pragma once

#include <cstdint>

class Object_a6360;

// Names an object without keeping it alive.
struct ReferenceHandle_a6360
{
    std::uint32_t raw;  // 00
};

// Keeps an object alive as long as it points to it.
class CountedReference_a6360
{
public:
    ~CountedReference_a6360();

    Object_a6360* object;  // 00
};

// Finds the object a handle stands for; returns false and clears the result when there is none.
bool Lookup2676c0(const ReferenceHandle_a6360& a_handle, CountedReference_a6360& a_result);  // callee at 0x2676c0

extern ReferenceHandle_a6360 gNullHandle;  // data at 0x219e55c

// The object a handle stood for when this was built.
class ResolvedReference_a6360
{
public:
    explicit ResolvedReference_a6360(ReferenceHandle_a6360 a_handle) { Lookup2676c0(a_handle, reference); }

    CountedReference_a6360 reference;  // 00
};

extern ResolvedReference_a6360 g_reference3244c88;  // data at 0x3244c88
