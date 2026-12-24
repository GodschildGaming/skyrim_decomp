// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// enqueue_12fae90, Item_12fae90, Result_12fae90, Queue_12fae90, submit_12fae90, Manager_12fae90, prefix_12fae90, queue_12fae90, Function12fae90: GUESS(low)
#pragma once

#include <memory>

struct Item_12fae90;
using Result_12fae90 = std::shared_ptr<Item_12fae90>;

struct Queue_12fae90 {
    Result_12fae90 submit_12fae90(std::shared_ptr<Item_12fae90>);
};

struct Manager_12fae90 {
    unsigned char prefix_12fae90[0xb7c0];
    Queue_12fae90 queue_12fae90;

    Result_12fae90 Function12fae90(std::shared_ptr<Item_12fae90> item);
};

static inline Result_12fae90 enqueue_12fae90(Queue_12fae90& queue, const std::shared_ptr<Item_12fae90>& item);
