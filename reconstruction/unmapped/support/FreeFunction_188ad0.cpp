// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x188ad0 Function188ad0
// Adapted bodies: none.
#include "FreeFunction_188ad0.h"

// Test the handler for a supplied key and return whether the result is clear.
unsigned Function188ad0(Result188ad0* result, const Input188ad0* input)
{
    if (input && input->key) {
        auto key = input->key;
        auto argument = result->argument;
        unsigned hash;
        Hash188ad0(&hash, key);
        auto entries = g_table188ad0.entries;
        Handler188ad0* handler = nullptr;
        if (entries) {
            auto entry = &entries[hash & (g_table188ad0.size - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        handler = entry->handler;
                        break;
                    }
                    entry = entry->next;
                } while (entry != g_table188ad0.end);
            }
        }
        result->found = handler ? handler->slots->test(handler, argument) : false;
    }
    return !result->found;
}
