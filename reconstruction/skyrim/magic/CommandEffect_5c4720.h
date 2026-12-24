// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, CommandEffect: EXE_RTTI
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, unk08, unk90: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

// The base; only what this constructor needs is declared.
class ActiveEffect
{
public:
    ActiveEffect(void* a_arg1, void* a_arg2, void* a_arg3);  // callee at 0x5baa30
    virtual ~ActiveEffect();

    std::uint8_t unk08[0x88];  // 08
};

class CommandEffect : public ActiveEffect
{
public:
    CommandEffect(void* a_arg1, void* a_arg2, void* a_arg3);
    ~CommandEffect() override;

    ObjectRefHandle unk90;  // 90
};
