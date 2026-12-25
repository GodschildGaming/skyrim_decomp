// Source exposure: mixed (CrashLogger PDB names; community declarations and merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the stream helpers come from the merged BSLightingShaderMaterialBase.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; NiBinaryStream::binary_write stands in the merged header with its origin
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1518bd0 BSLightingShaderProperty_1518bd0::SaveBinary
// CI hash: 0x1518bd0 ?SaveBinary@BSLightingShaderProperty_1518bd0@@QEAAXAEAVNiStream@@@Z
#include "BSLightingShaderProperty_1518bd0.h"

namespace
{
    // Writes one plain value to the output stream.
    template <class T>
    inline void SaveValue(NiStream& a_stream, const T& a_value)
    {
        a_stream.oStr->write(&a_value, 1);
    }
}

// Writes the property: the material's kind, the base state, the texture set link, the emissive values and the material.
void BSLightingShaderProperty_1518bd0::SaveBinary(NiStream& a_stream)
{
    SaveValue(a_stream, static_cast<std::int32_t>(material->GetFeature()));
    BSShaderProperty_1518bd0::SaveBinary(a_stream);
    static_cast<NiStream_1518bd0&>(a_stream).SaveLinkID(material->textureSet._ptr);

    if (emissiveColor) {
        emissiveColor->SaveBinary2(a_stream);
    } else {
        SaveValue(a_stream, 0.0f);
        SaveValue(a_stream, 0.0f);
        SaveValue(a_stream, 0.0f);
    }
    SaveValue(a_stream, emissiveMult);

    material->SaveBinary(a_stream);
}
