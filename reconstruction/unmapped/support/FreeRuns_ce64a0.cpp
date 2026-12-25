// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FreeRuns_ce64a0::MergeFrom.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce64a0 FreeRuns_ce64a0::MergeFrom
// CI hash: 0xce64a0 ?MergeFrom@FreeRuns_ce64a0@@QEAA_KPEAURun_ce64a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_8_o2.cpp:444
// Adapted bodies: FreeRuns_ce64a0::MergeFrom.
#include "FreeRuns_ce64a0.h"

// The end of the store follows the merged run when it swallowed the last one.
std::size_t FreeRuns_ce64a0::MergeFrom(Run_ce64a0* a_run)
{
    std::size_t size = a_run->size;
    Run_ce64a0* tail = a_run;
    Run_ce64a0* adjacent = RunAfter_ce64a0(a_run, size);
    std::size_t length;
    if (adjacent < end && !((length = adjacent->size) & 1)) {
        {
            Run_ce64a0*& head = ListFor(size);
            if (a_run->next == a_run) {
                head = nullptr;
            } else {
                a_run->next->previous = a_run->previous;
                a_run->previous->next = a_run->next;
                if (head == a_run) {
                    head = a_run->next;
                }
                a_run->previous = a_run->next = reinterpret_cast<Run_ce64a0*>(0xdecafbadU);
            }
            if (a_run == mergeCursor) {
                mergeCursor = current;
            }
            --freeBlocks;
        }
        do {
            tail = adjacent;
            {
                Run_ce64a0*& head = ListFor(length);
                if (adjacent->next == adjacent) {
                    head = nullptr;
                } else {
                    adjacent->next->previous = adjacent->previous;
                    adjacent->previous->next = adjacent->next;
                    if (head == adjacent) {
                        head = adjacent->next;
                    }
                    adjacent->previous = adjacent->next = reinterpret_cast<Run_ce64a0*>(0xdecafbadU);
                }
                if (adjacent == mergeCursor) {
                    mergeCursor = current;
                }
                --freeBlocks;
            }
            size += length;
            adjacent = RunAfter_ce64a0(adjacent, length);
        } while (adjacent < end && !((length = adjacent->size) & 1));
        a_run->size = size;
        {
            Run_ce64a0*& head = ListFor(size);
            if (head) {
                a_run->next = head;
                a_run->previous = head->previous;
                head->previous->next = a_run;
                head->previous = a_run;
            } else {
                a_run->next = a_run->previous = a_run;
            }
            head = a_run;
            ++freeBlocks;
        }
    }
    if (tail == last) {
        last = a_run;
    }
    return size;
}
