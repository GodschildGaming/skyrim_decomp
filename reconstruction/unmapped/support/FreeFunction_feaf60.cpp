// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xfeaf60 Functionfeaf60
// Adapted bodies: none
#include "FreeFunction_feaf60.h"

// Replaces dst's interface and owned buffer with a fresh copy of src's data.
void Functionfeaf60(void* /*unused*/, Dst_feaf60* dst, const Src_feaf60* src)
{
    if (dst->iface != nullptr) {
        dst->iface->Release();
    }
    if (Iface_feaf60* const srcIface = src->iface) {
        dst->iface = srcIface;
        srcIface->AddRef();
    }
    if (dst->buf20 != nullptr) {
        delete[] dst->buf20;
    }
    dst->buf20 = new BufElem_feaf60[src->size10];
    CopyBytes_10c240(dst->buf20, src->size10, src->data08, src->size10);
}
