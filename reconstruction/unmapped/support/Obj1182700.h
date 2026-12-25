// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xc60e90 (unmapped/support/Objc60e90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1182700, Obj1182700::Function1182700, Obj1182700::unk00, Obj1182700::unk08, Obj1182700::unk10, Obj1182700::unk18, PtrA1182700, PtrA1182700::unk00, PtrA1182700::unk08, PtrA1182700::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct PtrA1182700
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj1182700
{
public:
    std::uint64_t Function1182700() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA1182700* unk18;  // 18
};
