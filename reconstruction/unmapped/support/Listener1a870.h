// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Listener1a870, Source2d57d0, Holder1da8f0, ContextScope1a870, ListenerBase1a870: GUESS(low) STANDIN
// Function2d57d0, a_listener, Function2d6650, unk000, unk268, Function1da8f0, g_context_tls_0x768, a_context, g_listener207bb38, scope, previous, holder: GUESS(low)
#pragma once

#include <cstdint>

class Listener1a870;

struct Source2d57d0
{
    void Function2d57d0(Listener1a870* a_listener);
    void Function2d6650(Listener1a870* a_listener);
};

struct Holder1da8f0
{
    std::uint8_t unk000[0x268];  // 000
    Source2d57d0 unk268;         // 268
};

Holder1da8f0* Function1da8f0();

extern __declspec(thread) int g_context_tls_0x768;

// guess: sets the thread's memory context for a scope.
class ContextScope1a870
{
public:
    explicit ContextScope1a870(int a_context) :
        previous(g_context_tls_0x768)
    {
        g_context_tls_0x768 = a_context;
    }
    ~ContextScope1a870() { g_context_tls_0x768 = previous; }

    int previous;  // 00
};

class ListenerBase1a870
{
public:
    virtual ~ListenerBase1a870() {}  // 00
};

class Listener1a870 : public ListenerBase1a870
{
public:
    Listener1a870()
    {
        Holder1da8f0* const holder = Function1da8f0();
        const ContextScope1a870 scope(0x6A);
        holder->unk268.Function2d57d0(this);
    }
    ~Listener1a870() { Function1da8f0()->unk268.Function2d6650(this); }
};

extern Listener1a870 g_listener207bb38;
