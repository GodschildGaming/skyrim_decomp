// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CodeValue_1409080, FlaggedValue_1409080, ClonedValue_1409080, code, flag, value, destroy, Clone, CloneOwned, a_code, a_flag, a_value, a_destroy: GUESS(low); a value that can copy itself
// DestroyFlagged_1409080: GUESS(low) STANDIN; the function that later takes the copy apart
// HeapHolder_1409080, Take, object, taken, copy: GUESS(low); a helper of this file
// g_allocator3356368: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstdint>
#include <new>

#include "Allocator3356368.h"

// The base of the values; it has no data.
class ValueBase_1409080
{
public:
    // Nothing to release.
    virtual ~ValueBase_1409080() {}
};

// A value that is a number.
class CodeValue_1409080 : public ValueBase_1409080
{
public:
    // Stores the number.
    explicit CodeValue_1409080(std::int32_t a_code) : code(a_code) {}

    std::int32_t code;  // 08
};

// A copied value together with the function that takes it apart.
class ClonedValue_1409080
{
public:
    // Stores both pointers.
    ClonedValue_1409080(const void* a_value, void (*a_destroy)(void*)) : value(a_value), destroy(a_destroy) {}
    ~ClonedValue_1409080();

    const void* value;            // 00
    void      (*destroy)(void*);  // 08
};

void DestroyFlagged_1409080(void* a_value);  // address taken: 0x1408bb0

// A number and a flag.
template <int Use>
class FlaggedValue_1409080 : public CodeValue_1409080
{
public:
    // Stores the number and the flag.
    FlaggedValue_1409080(std::int32_t a_code, bool a_flag) : CodeValue_1409080(a_code), flag(a_flag) {}
    ~FlaggedValue_1409080() override;

    ValueBase_1409080*  Clone() const;
    ClonedValue_1409080 CloneOwned() const;

    bool flag;  // 10
};
static_assert(sizeof(FlaggedValue_1409080<1>) == 0x18, "FlaggedValue_1409080 size");
