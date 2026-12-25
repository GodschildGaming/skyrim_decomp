// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the parameters come from the included merged Callback.h
// SPDX-License-Identifier: CC0-1.0
// 0x1470120 ReplyParams1470120::ReplyParams1470120(ReplyParams1470120&&)
// Adapted bodies: none; the constructor is defaulted and the members' own moves are in the included headers.
#include "ReplyParams1470120.h"

// Moves the request number, the result, the info text and the service pointer; the empty response has nothing to move.
ReplyParams1470120::ReplyParams1470120(ReplyParams1470120&& a_other) noexcept = default;
