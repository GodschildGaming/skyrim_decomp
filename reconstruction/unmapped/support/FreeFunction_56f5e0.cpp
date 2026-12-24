// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x56f5e0 Function56f5e0
// Adapted bodies: none.
#include "FreeFunction_56f5e0.h"

// Submit the two vectors with the squared length of the second one.
void Function56f5e0(void* context, const Input56f5e0* input)
{
    Request56f5e0 request;
    request.tag = g_tag56f5e0;
    request.position.x = input->position.x;
    request.position.y = input->position.y;
    request.position.z = input->position.z;
    request.direction.x = input->direction.x;
    request.direction.y = input->direction.y;
    request.direction.z = input->direction.z;
    const auto& v = request.direction;
    request.lengthSquared = v.x * v.x + v.y * v.y + v.z * v.z;
    request.scale = input->scale;
    Submit56f5e0(context, &request);
}
