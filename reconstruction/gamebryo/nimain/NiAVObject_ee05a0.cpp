// Source exposure: mixed (target listing; community declarations; permitted sibling body).
// Code origin: adapted Fallout 4 load sequence with Skyrim stream and object layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiAVObject::LoadBinary from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_3_o2.cpp:656
// NiAVObject::LoadBinary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee05a0 NiAVObject::LoadBinary
#include "NiAVObject_ee05a0.h"

// Loads the object flags and local transform, then queues its stream links.
void NiAVObject::LoadBinary(NiStream& stream)
{
    NiObjectNET::LoadBinary(stream);
    NiBinaryStream* input = stream.input;
    unsigned componentSize = 4;
    input->_absoluteCurrentPos += input->_readFn(input, &flags, 4, &componentSize, 1);
    local.translate.LoadBinary(stream);
    local.rotate.LoadBinary(stream);
    input = stream.input;
    componentSize = 4;
    input->_absoluteCurrentPos += input->_readFn(input, &local.scale, 4, &componentSize, 1);
    if (stream.version < 0x44)
    {
        stream.ReadMultipleLinkIDs();
    }
    stream.ReadLinkID();
    flags = (flags & ~0x10u) | 0xE;
}
