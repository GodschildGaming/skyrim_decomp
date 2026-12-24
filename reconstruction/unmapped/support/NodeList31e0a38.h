// Source exposure: mixed (the pinned image listing; community and sibling source through Obj174d180.h).
// Code origin: original reconstruction from the pinned image listing; the destructor follows the matched 0x174d180 (reconstruction/unmapped/support/Obj174d180.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NodeList31e0a38, g_nodeList31e0a38, head: GUESS(low) STANDIN; the global at 0x31e0a38, which Obj174d180.h declares as the plain pointer g_head174d180
#pragma once

#include "Obj174d180.h"

// A singly linked list that owns its nodes.
class NodeList31e0a38
{
public:
    constexpr NodeList31e0a38() : head(nullptr) {}
    ~NodeList31e0a38()
    {
        Obj174d180::Node* cur = head;
        while (cur != nullptr) {
            Obj174d180::Node* next = cur->next;
            delete cur;
            cur = next;
        }
        head = nullptr;
    }

    Obj174d180::Node* head;  // 00
};

extern NodeList31e0a38 g_nodeList31e0a38;
