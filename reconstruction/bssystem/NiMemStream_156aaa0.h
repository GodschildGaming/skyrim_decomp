// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged header
// NiMemStream_156aaa0, NiMemStream_156aaa0::SetReleased: GUESS(low); the owner is taken from the merged NiMemStream members around this address
// dataBlock, position, length, capacity, externalBuffer, released: GUESS(low); the names and layout of the merged NiMemStream
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiMemStream_156ac10.h"

// guess: a member of NiMemStream. The merged NiMemStream keeps the same members private and lacks this setter.
class NiMemStream_156aaa0 : public NiBinaryStream
{
public:
    void SetReleased(bool a_released);  // compared: 0x156aaa0

    unsigned char* dataBlock;  // 20
    std::uint32_t position;    // 28
    std::uint32_t length;      // 2C
    std::uint32_t capacity;    // 30
    bool externalBuffer;       // 34
    bool released;             // 35
};
static_assert(sizeof(NiMemStream_156aaa0) == sizeof(NiMemStream), "the same size as the merged NiMemStream");
