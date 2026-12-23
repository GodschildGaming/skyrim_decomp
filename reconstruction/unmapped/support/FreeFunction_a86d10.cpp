// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa86d10 Functiona86d10
// Adapted bodies: none.
#include "FreeFunction_a86d10.h"

// Resolve tagged data and release a nonempty owned buffer.
int Functiona86d10(BufferA86d10** slot)
{
    auto* buffer = *slot;
    void* data;
    if (buffer->tag.mode && buffer->data) {
        unsigned descriptor;
        std::memcpy(&descriptor, &buffer->tag, sizeof(descriptor));
        data = ResolveA86d10(buffer->data, buffer->tag.length, descriptor);
    } else {
        data = buffer->data;
    }
    auto view = buffer->tag;
    view.mode = buffer->data ? (view.mode != 0) : view.mode;
    unsigned packed;
    std::memcpy(&packed, &view, sizeof(packed));
    if (!data) {
        return packed;
    }
    if ((packed & 3) == 1) {
        ReleaseA86d10(data);
    }
    return -1;
}
