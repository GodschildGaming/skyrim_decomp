// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_f2.cpp:6
// 0xf1e990 NiBackToFrontAccumulator::SortObjectsByDepth
// CI hash: 0xf1e990 ?SortObjectsByDepth@NiBackToFrontAccumulator@@QEAAXHH@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBackToFrontAccumulator_f1e990.h"

// A quicksort around the median of the first, middle and last depth. The left part is sorted by a call, the right part
// by the next round of the loop.
void NiBackToFrontAccumulator::SortObjectsByDepth(int a_left, int a_right)
{
    while (a_right > a_left)
    {
        int low = a_left - 1;
        int high = a_right + 1;
        int middle = (a_right + a_left) >> 1;

        float pivot;
        if (depths[a_left] < depths[middle])
        {
            if (depths[middle] < depths[a_right])
            {
                pivot = depths[middle];
            }
            else if (depths[a_left] < depths[a_right])
            {
                pivot = depths[a_right];
            }
            else
            {
                pivot = depths[a_left];
            }
        }
        else
        {
            if (depths[a_left] < depths[a_right])
            {
                pivot = depths[a_left];
            }
            else if (depths[middle] < depths[a_right])
            {
                pivot = depths[a_right];
            }
            else
            {
                pivot = depths[middle];
            }
        }

        for (;;)
        {
            do
            {
                --high;
            } while (pivot < depths[high]);

            do
            {
                ++low;
            } while (pivot > depths[low]);

            if (low >= high)
            {
                break;
            }

            BSGeometry* item = items[low];
            items[low] = items[high];
            items[high] = item;

            float depth = depths[low];
            depths[low] = depths[high];
            depths[high] = depth;
        }

        // a split at the right end would repeat the whole range, so only the last item is taken off
        if (high == a_right)
        {
            a_right = high - 1;
        }
        else
        {
            SortObjectsByDepth(a_left, high);
            a_left = high + 1;
        }
    }
}
