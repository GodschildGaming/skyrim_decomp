// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc6d8f0 hkXmlTagfileReader::Load
// CI hash: 0xc6d8f0 ?Load@hkXmlTagfileReader@@UEAA?AVhkDataObject@@PEAVhkStreamReader@@PEAVhkDataWorld@@@Z
// Adapted bodies: none.
#include "hkXmlTagfileReader_c6d8f0.h"

// Reads a whole file; an empty handle tells that it was broken.
hkDataObject hkXmlTagfileReader::Load(hkStreamReader* a_stream, hkDataWorld* a_world)
{
    XmlTagfileParser parser(a_stream, a_world);
    hkDataObject     object;
    if (parser.Parse(object)) {
        return hkDataObject(nullptr);
    }
    return object;
}
