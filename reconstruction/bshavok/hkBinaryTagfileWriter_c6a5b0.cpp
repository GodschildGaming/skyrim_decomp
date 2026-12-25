// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc6a5b0 hkBinaryTagfileWriter::Save
// CI hash: 0xc6a5b0 ?Save@hkBinaryTagfileWriter@@UEAAHAEBVhkDataObject@@PEAVTagfileStream@@PEBX2@Z
// Adapted bodies: none.
#include "hkBinaryTagfileWriter_c6a5b0.h"

// Writes the object; not zero when the stream has failed.
std::int32_t hkBinaryTagfileWriter::Save(const hkDataObject& a_object, TagfileStream* a_stream, const void* a_copier, const void* a_options)
{
    TagfileOutput output(a_stream, a_copier, a_options);
    output.Write(a_object);
    a_stream->Flush();
    return a_stream->IsOk() ? 0 : 1;
}
