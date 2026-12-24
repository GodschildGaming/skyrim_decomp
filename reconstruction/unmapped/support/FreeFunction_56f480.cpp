// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x56f480 Function56f480
// Adapted bodies: none.
#include "FreeFunction_56f480.h"

// Submit the position and direction with the squared direction length and radius.
void Function56f480(const Input56f480* input)
{
    Request56f480 request;
    request.mode = g_mode56f480;
    request.position.x = input->position.x;
    request.position.y = input->position.y;
    request.position.z = input->position.z;
    request.direction.x = input->direction.x;
    request.direction.y = input->direction.y;
    request.direction.z = input->direction.z;
    const auto& d = request.direction;
    request.lengthSquared = d.x * d.x + d.y * d.y + d.z * d.z;
    request.radius = input->radius;
    submit56f480(&request);
}
