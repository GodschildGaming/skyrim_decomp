// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the shape follows the merged Function12da120 (unmapped/support/FreeFunction_12da120); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13aece0, a_source, a_params, memory, unk00000: GUESS(low)
// Request13aece0, Source13aece0, Params13aece0: GUESS(low) STANDIN; the original classes are unknown
// Delete13aece0: GUESS(low); the merged ConditionalCallAt13aee00, with the parameter type that the holder needs
// bnet::UniquePtr, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_14261c0.h"
#include "UniquePtr.h"

class Source13aece0;
struct Params13aece0;

// The object that is made. Only its size and the parameters of its constructor are known.
class Request13aece0
{
public:
    Request13aece0(std::shared_ptr<Source13aece0> a_source, const Params13aece0& a_params);  // callee at 0x1434a00

    std::uint64_t unk00000[0x23048 / 8];  // 00000
};
static_assert(sizeof(Request13aece0) == 0x23048, "Request13aece0 size");

void Delete13aece0(Request13aece0* a_object);  // callee at 0x13aee00

bnet::UniquePtr<Request13aece0> Function13aece0(const std::shared_ptr<Source13aece0>& a_source, const Params13aece0& a_params);  // compared: 0x13aece0
