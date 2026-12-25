// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Registration_2226b0, Registry_2226b0, Entry_2226b0, Get222b20, Remove222340, a_create, a_entry, a_id, entry, id: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Entry_2226b0;

// Knows every registered entry.
class Registry_2226b0
{
public:
    static Registry_2226b0* Get222b20(bool a_create);  // callee at 0x222b20

    void Remove222340(Entry_2226b0* a_entry, std::uint32_t a_id);  // callee at 0x222340
};

// Stands for one registration and ends it when it goes.
class Registration_2226b0
{
public:
    ~Registration_2226b0();

    Entry_2226b0* entry;  // 00
    std::uint32_t id;     // 08
};
static_assert(offsetof(Registration_2226b0, id) == 0x08, "id offset");
