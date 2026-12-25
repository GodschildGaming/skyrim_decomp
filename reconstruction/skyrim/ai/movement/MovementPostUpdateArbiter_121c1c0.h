// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPostUpdateArbiter_121c1c0: EXE_RTTI STANDIN; MovementPostUpdateArbiter, under a name of its own because the merged class of 0x121b8d0 has no virtual destructor
// MovementArbiter, IMovementQueryDeltas, BSFixedString: declared and labelled in the included headers
// ArbiterTarget121c1c0, ArbiterTarget121c1c0::Unk_00, ArbiterTarget121c1c0::Unk_01, ArbiterTarget121c1c0::Unk_02, ArbiterTarget121c1c0::Unk_03, ArbiterTarget121c1c0::Unk_04, g_name3350af0, MovementPostUpdateArbiter_121c1c0::unk20, MovementPostUpdateArbiter_121c1c0::target58: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "IMovementQueryDeltas_121c180.h"
#include "MovementArbiter.h"

extern BSFixedString g_name3350af0;  // data at 0x3350af0

// What the arbiter signs off from by name; only the slot it calls is known.
class ArbiterTarget121c1c0
{
public:
    virtual void Unk_00();                             // 00
    virtual void Unk_01();                             // 01
    virtual void Unk_02();                             // 02
    virtual void Unk_03();                             // 03
    virtual void Unk_04(const BSFixedString& a_name);  // 04
};

class MovementPostUpdateArbiter_121c1c0 : public MovementArbiter, public IMovementQueryDeltas
{
public:
    ~MovementPostUpdateArbiter_121c1c0() override;

    std::uint64_t         unk20[7];  // 20
    ArbiterTarget121c1c0* target58;  // 58
};
static_assert(offsetof(MovementPostUpdateArbiter_121c1c0, target58) == 0x58, "target58 offset");
static_assert(sizeof(MovementPostUpdateArbiter_121c1c0) == 0x60, "the size the deleting destructor frees");
