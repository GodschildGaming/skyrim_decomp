// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119620, Entry119620, State119620, Holder119620, InitEntry119620, SetCallback119620, SetActive, CurrentEntry, entries70, indexD4, state00, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Entry119620
{
    // Virtual slot 0 placeholder.
    virtual void Slot00();
    // Virtual slot 1 placeholder.
    virtual void Slot08();
    // Virtual slot 2 placeholder.
    virtual void Slot10();
    // Virtual slot 3 placeholder.
    virtual void Slot18();
    // Virtual slot 4 placeholder.
    virtual void Slot20();
    // Virtual slot 5 placeholder.
    virtual void Slot28();
    // Enables or disables this entry.
    virtual void SetActive(bool a_active);
};

struct State119620
{
    std::uint8_t unk00[0x70];
    Entry119620** entries70;
    std::uint8_t unk78[0x5C];
    std::uint32_t indexD4;

    // Returns a reference to the current entry at indexD4.
    Entry119620*& CurrentEntry() const
    {
        Entry119620** list = entries70;
        return list[indexD4];
    }
};
static_assert(offsetof(State119620, entries70) == 0x70, "State119620::entries70 offset");
static_assert(offsetof(State119620, indexD4) == 0xD4, "State119620::indexD4 offset");

struct Holder119620
{
    State119620* state00;
};
static_assert(offsetof(Holder119620, state00) == 0x00, "Holder119620::state00 offset");

// Prepares the selected entry using a_arg before activation.
extern void InitEntry119620(Entry119620* a_entry, void* a_arg);

// Installs a_cb on a_entry.
extern void SetCallback119620(Entry119620* a_entry, std::function<void()> a_cb);

// Initializes and activates the current entry in a_holder, assigns a_cb, and advances indexD4.
void Function119620(Holder119620* a_holder, void* a_arg, std::function<void()> a_cb);
