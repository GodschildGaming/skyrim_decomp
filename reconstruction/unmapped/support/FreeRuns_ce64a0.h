// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FreeRuns_ce64a0::MergeFrom, FreeRuns_ce64a0, Run_ce64a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// size, previous, next, unk00, end, last, lists, current, mergeCursor, freeBlocks, ListFor, a_run, length, head, adjacent: GUESS(low); joins a free run with the free runs that follow it
#pragma once

#include <cstddef>
#include <cstdint>

// A free run of the store; an odd size marks a run in use.
struct Run_ce64a0
{
    std::size_t size;      // 00
    Run_ce64a0* previous;  // 08
    Run_ce64a0* next;      // 10
};

// The run that starts a given number of bytes further on.
inline Run_ce64a0* RunAfter_ce64a0(Run_ce64a0* a_run, std::size_t a_length)
{
    return reinterpret_cast<Run_ce64a0*>(reinterpret_cast<char*>(a_run) + a_length);
}

// The free lists of a store: one ring per small size and one for the rest.
struct FreeRuns_ce64a0
{
    std::size_t MergeFrom(Run_ce64a0* a_run);

    // The ring a run of this length belongs to.
    Run_ce64a0*& ListFor(std::size_t a_length)
    {
        const std::uint32_t index = static_cast<std::uint32_t>((a_length + 7) / 8) - 1;
        return index < 66 ? lists[index] : current;
    }

    std::uint64_t unk00[4];     // 00
    Run_ce64a0*   end;          // 20
    std::uint64_t unk28;        // 28
    Run_ce64a0*   last;         // 30
    Run_ce64a0*   lists[66];    // 38
    Run_ce64a0*   current;      // 248
    Run_ce64a0*   mergeCursor;  // 250
    std::uint64_t unk258[7];    // 258
    std::uint32_t freeBlocks;   // 290
};
