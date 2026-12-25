// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner_2fff70, BaseForm_2fff70, GetTotal, kFormType, form, unk00, unk1B, unk48, formType, amount, extra, total: GUESS(low) STANDIN
// Obj16c4a0: from unmapped/support/Obj16c4a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj16c4a0.h"

struct BaseForm_2fff70
{
    static constexpr std::uint8_t kFormType = 0x1F;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0xD9];  // 1B
    float        amount;       // F4
};
static_assert(offsetof(BaseForm_2fff70, amount) == 0xF4, "amount offset");

class Owner_2fff70
{
public:
    float GetTotal();

    std::uint8_t     unk00[0x40];  // 00
    BaseForm_2fff70* form;         // 40
    std::uint8_t     unk48[0x28];  // 48
    Obj16c4a0        extra;        // 70
};
static_assert(offsetof(Owner_2fff70, extra) == 0x70, "extra offset");
