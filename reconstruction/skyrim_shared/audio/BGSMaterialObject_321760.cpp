// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation through the included header; Fallout 4 PDB names and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_1_f4_mbstarrayheap-bstarray.cpp:10
// 0x321760 BGSMaterialObject::LoadFileData
// CI hash: 0x321760 ?LoadFileData@BGSMaterialObject@@QEAAXXZ
// Adapted bodies: BGSMaterialObject::LoadFileData and PropertyArray321760::Clear follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSMaterialObject_321760.h"

namespace
{
// The memory context while the stored files are read.
constexpr std::uint32_t kLoadContext = 0x5F;
}

// Reads the first object of each stored file and keeps it when it is a property.
void BGSMaterialObject::LoadFileData()
{
    AutoMemContext context(kLoadContext);
    properties.Clear();
    const std::uint32_t count = fileData.iSize;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (static_cast<const FILE_DATA*>(fileData.QBuffer())[i].buffer) {
            NiStream         stream;
            const FILE_DATA* file = static_cast<const FILE_DATA*>(fileData.QBuffer()) + i;
            if (stream.Load2(file->buffer, file->bufferSize)) {
                NiProperty* const property = AsProperty(stream.topObjects._data[0]);
                if (property) {
                    properties.Add<const PropertyPointer321760&>(property);
                }
            }
        }
    }
}
