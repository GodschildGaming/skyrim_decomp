// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: an explicit instantiation of a standard library member, written after Lambda9a7616d9_133bd30.cpp; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Lambda9a7616d9: EXE_RTTI; declared and labelled in the included header
#pragma once

#include <functional>

#include "Lambda9a7616d9_133bd30.h"

// Takes the callable of another function over.
extern template std::function<void(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&)>::function(std::function<void(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&)>&&);  // instance at 0x1334f70
