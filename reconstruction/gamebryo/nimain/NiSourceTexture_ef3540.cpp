// Source exposure: mixed (community declarations through NiSourceTexture.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kRgba8, kBc1, kBc1Srgb, kBc2, kBc2Srgb, kBc3, kBc3Srgb, kBc5, kBc5Snorm, kBgra8, kBgra8Srgb: PUBLIC_API(Windows SDK); the values of DXGI_FORMAT
// BSGraphics::Renderer, g_renderer3331f40, g_emptyText_1a49104, g_formatNames_20cef60, FormatName, kNameOther, kNameBc1, kNameBc2, kNameBc3, kNameBc5, kNameBgra8, kNameRgba8: GUESS(low)
// 0xef3540 NiSourceTexture_ef3540::GetFormatName
// CI hash: 0xef3540 ?GetFormatName@NiSourceTexture_ef3540@@QEBAPEBDXZ
// Adapted bodies: none
#include "NiSourceTexture_ef3540.h"

#include "../../unmapped/support/FreeFunction_100f310.h"

namespace BSGraphics
{
    class Renderer;
}

extern BSGraphics::Renderer g_renderer3331f40;
extern const char*  g_formatNames_20cef60[];
extern const char   g_emptyText_1a49104[];

namespace
{
    enum DxgiFormat : std::uint32_t
    {
        kRgba8 = 28,
        kBc1 = 71,
        kBc1Srgb = 72,
        kBc2 = 74,
        kBc2Srgb = 75,
        kBc3 = 77,
        kBc3Srgb = 78,
        kBc5 = 83,
        kBc5Snorm = 84,
        kBgra8 = 87,
        kBgra8Srgb = 91
    };

    // The places in the table of names.
    enum FormatName : std::uint32_t
    {
        kNameOther = 0,
        kNameBc1 = 1,
        kNameBc2 = 2,
        kNameBc3 = 3,
        kNameBc5 = 4,
        kNameBgra8 = 5,
        kNameRgba8 = 6
    };
}

// Asks the renderer for the texture's format and picks the name that goes with it.
const char* NiSourceTexture_ef3540::GetFormatName() const
{
    if (rendererTexture) {
        switch (Function100f310(&g_renderer3331f40, reinterpret_cast<const Context100f310*>(rendererTexture))) {
        case kRgba8:
            return g_formatNames_20cef60[kNameRgba8];
        case kBc1:
        case kBc1Srgb:
            return g_formatNames_20cef60[kNameBc1];
        case kBc2:
        case kBc2Srgb:
            return g_formatNames_20cef60[kNameBc2];
        case kBc3:
        case kBc3Srgb:
            return g_formatNames_20cef60[kNameBc3];
        case kBc5:
        case kBc5Snorm:
            return g_formatNames_20cef60[kNameBc5];
        case kBgra8:
        case kBgra8Srgb:
            return g_formatNames_20cef60[kNameBgra8];
        default:
            return g_formatNames_20cef60[kNameOther];
        }
    }
    return g_emptyText_1a49104;
}
