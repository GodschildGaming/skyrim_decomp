// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Host6c6f50, Manager6c6f50, Tag6c6f50, Update6c6f50, GetManager6c6f50, Notify6c6f50, Function6c6f50: GUESS(low) STANDIN
#pragma once

struct Host6c6f50;
struct Manager6c6f50;

struct Tag6c6f50
{
};

void Update6c6f50(Host6c6f50* a_host, void* a_context, void* a_target);
Manager6c6f50* GetManager6c6f50();
void Notify6c6f50(Manager6c6f50* a_manager, const Tag6c6f50& a_tag);
void Function6c6f50(Host6c6f50* a_host, void* a_context, void* a_target, float a_amount);
