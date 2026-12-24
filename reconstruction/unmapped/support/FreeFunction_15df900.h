// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_15df900, prefix, active, Selection_15df900, index, unknown, items, Transition_15df900, start, current, goal, mode, duration, elapsed, delay, State_15df900, selection, phase, transition, Function15df900, state: GUESS(low)
#pragma once

struct Item_15df900 {
    unsigned char prefix[152];
    bool active;
};

struct Selection_15df900 {
    unsigned char prefix[88];
    unsigned index;
    unsigned char unknown[36];
    Item_15df900** items;
};

struct Transition_15df900 {
    unsigned char prefix[208];
    float start;
    float current;
    float goal;
    unsigned mode;
    float duration;
    float elapsed;
    float delay;
};

struct State_15df900 {
    unsigned char prefix[104];
    Selection_15df900* selection;
    unsigned phase;
    unsigned char unknown[12];
    Transition_15df900* transition;
};

void Function15df900(State_15df900* state);
