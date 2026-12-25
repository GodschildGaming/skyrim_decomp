// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, ReadSwap: declared in bssystem/BSResourceNiBinaryStream.h
// BinaryStreamf019f0, Functionf01830, Functioneae2e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "BSResourceNiBinaryStream.h"

// The stream class behind the read functions; a partial view.
class BinaryStreamf019f0 : public NiBinaryStream
{
public:
    // Reads bytes as they are stored and returns their number. The accepted BSResourceNiBinaryStream_f01830.h declares
    // it without a result; this caller uses a returned value.
    std::uint32_t Functionf01830(void* a_buffer, std::uint32_t a_bytes);  // callee at 0xf01830
};

// Reverses the byte order of the numbers in a block of memory.
void Functioneae2e0(void* a_data, std::uint32_t a_size, void* a_componentSizes, std::uint32_t a_numComponents);  // callee at 0xeae2e0
