// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5846e0, Node5846e0, unknown, first, second, next, ClearFirst5846e0, ClearSecond5846e0, ClearBase5846e0, FreeNode5846e0: GUESS(low)
#pragma once

#include <cstddef>

struct Node5846e0 {
    unsigned char unknown[16];
    unsigned char first[24];
    unsigned char second[24];
    Node5846e0* next;
};

void ClearFirst5846e0(void*);
void ClearSecond5846e0(void*);
void ClearBase5846e0(Node5846e0*);
void FreeNode5846e0(Node5846e0*, std::size_t);

void Function5846e0(Node5846e0* node, Node5846e0** head);
