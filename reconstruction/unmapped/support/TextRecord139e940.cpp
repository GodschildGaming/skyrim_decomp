// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text members come from the included RecordText.h
// SPDX-License-Identifier: CC0-1.0
// 0x139e940 TextRecord139e940::TextRecord139e940(TextRecord139e940&&)
// 0x13c1f20 TextPair13c1f20::TextPair13c1f20(TextPair13c1f20&&)
// 0x13e5840 FlaggedText13e5840::FlaggedText13e5840(FlaggedText13e5840&&)
// 0x141d250 Response141d250::Response141d250(Response141d250&&)
// 0x1449d30 TextRecord1449d30::TextRecord1449d30(TextRecord1449d30&&)
// Adapted bodies: none; the constructors are defaulted and the text's own move is the included merged FixedString_1349f30.h.
#include "TextRecord139e940.h"

// The image has these two moves as functions of their own, at 0x130c6e0 and 0x144ad50; 0x13c1f20 calls the first and 0x1449d30 the second.
extern template RecordText<0x28>::RecordText(RecordText<0x28>&&) noexcept;
extern template RecordText<0xC8>::RecordText(RecordText<0xC8>&&) noexcept;

// Copies the numbers and takes over the text.
TextRecord139e940::TextRecord139e940(TextRecord139e940&& a_other) = default;

// Takes over both texts.
TextPair13c1f20::TextPair13c1f20(TextPair13c1f20&& a_other) noexcept = default;

// Takes over the text and copies the two bytes.
FlaggedText13e5840::FlaggedText13e5840(FlaggedText13e5840&& a_other) noexcept = default;

// Copies the two numbers and takes over the text.
Response141d250::Response141d250(Response141d250&& a_other) noexcept = default;

// Copies the number and takes over both texts.
TextRecord1449d30::TextRecord1449d30(TextRecord1449d30&& a_other) = default;
