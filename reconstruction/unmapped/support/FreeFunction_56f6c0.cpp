// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x56f6c0 Function56f6c0
// CI hash: 0x56f6c0 ?Function56f6c0@@YAXPEAXPEBUInput56f6c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_56f6c0.h"

// Submit both vectors, the squared direction length and the scale.
void Function56f6c0(void* context, const Input56f6c0* input)
{
    Packet56f6c0 packet;
    packet.tag56f6c0 = Tag56f6c0;
    packet.origin56f6c0.x56f6c0 = input->origin56f6c0.x56f6c0;
    packet.origin56f6c0.y56f6c0 = input->origin56f6c0.y56f6c0;
    packet.origin56f6c0.z56f6c0 = input->origin56f6c0.z56f6c0;
    packet.direction56f6c0.x56f6c0 = input->direction56f6c0.x56f6c0;
    packet.direction56f6c0.y56f6c0 = input->direction56f6c0.y56f6c0;
    packet.direction56f6c0.z56f6c0 = input->direction56f6c0.z56f6c0;
    const auto& v = packet.direction56f6c0;
    packet.lengthSquared56f6c0 = v.x56f6c0 * v.x56f6c0 + v.y56f6c0 * v.y56f6c0 + v.z56f6c0 * v.z56f6c0;
    packet.scale56f6c0 = input->scale56f6c0;
    Submit56f6c0(context, &packet);
}
