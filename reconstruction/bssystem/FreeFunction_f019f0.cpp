// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf019f0 ReadSwap
// CI hash: 0xf019f0 ?ReadSwap@@YAIPEAVNiBinaryStream@@PEAXIPEAII@Z
// Adapted bodies: none
#include "FreeFunction_f019f0.h"

// Reads from the stream and returns the number of bytes read. When component sizes are given and something was read,
// the byte order is swapped as well.
// NOTE: original quirk: the whole requested size is swapped, also when fewer bytes were read.
std::uint32_t ReadSwap(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
{
    std::uint32_t read = 0;
    if (a_bytes != 0)
    {
        read = static_cast<BinaryStreamf019f0*>(a_this)->Functionf01830(a_buffer, a_bytes);
        if (a_componentSizes && read != 0)
        {
            Functioneae2e0(a_buffer, a_bytes, a_componentSizes, a_numComponents);
        }
    }
    return read;
}
