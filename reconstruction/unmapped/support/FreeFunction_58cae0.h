// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Items58cae0, Insert58cae0, items, position, value, Submit58cae0, id, flags, Function58cae0: GUESS(low)
#pragma once

#include <vector>

using Items58cae0 = std::vector<void*>;
void Insert58cae0(Items58cae0* items, void** position, void** value);
void Submit58cae0(unsigned id, Items58cae0* items, unsigned flags);

void Function58cae0(void* value, unsigned id);
