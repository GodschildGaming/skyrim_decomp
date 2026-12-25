// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the parameters come from the included merged Callback.h
// SPDX-License-Identifier: CC0-1.0
// 0x1390170 ReplyParams1390170::ReplyParams1390170(ReplyParams1390170&&)
// 0x13a7e90 ReplyParams13a7e90::ReplyParams13a7e90(ReplyParams13a7e90&&)
// 0x141ce60 ReplyParams141ce60::ReplyParams141ce60(ReplyParams141ce60&&)
// Adapted bodies: none; the constructors are defaulted and the members' own moves are in the included headers.
#include "ReplyParams1390170.h"

// The image has this move as a function of its own, at 0x1386720; 0x1390170 and 0x141ce60 call it.
extern template RecordText<0x200>::RecordText(RecordText<0x200>&&) noexcept;

// Copies the two numbers and takes over the text.
// inline: the unit TextRecord139e940 has the separate copy, at 0x141d250.
inline Response141d250::Response141d250(Response141d250&& a_other) noexcept = default;

// Moves the request number, the response, the result, the info text and the service pointer.
ReplyParams1390170::ReplyParams1390170(ReplyParams1390170&& a_other) noexcept = default;

// Moves the request number, the response text, the result, the HTTP reply and the service pointer.
ReplyParams13a7e90::ReplyParams13a7e90(ReplyParams13a7e90&& a_other) noexcept = default;

// Moves the request number, the response, the result, the info text and the service pointer.
ReplyParams141ce60::ReplyParams141ce60(ReplyParams141ce60&& a_other) noexcept = default;
