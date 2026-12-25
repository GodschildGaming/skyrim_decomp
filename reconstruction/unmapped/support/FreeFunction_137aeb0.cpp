// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x137aeb0 Function137aeb0
// CI hash: 0x137aeb0 ?Function137aeb0@@YAXPEAUQueue137aeb0@@@Z
// Adapted bodies: none.
#include "FreeFunction_137aeb0.h"

// Mark outstanding jobs as started and consume available results before finishing.
void Function137aeb0(Queue137aeb0* queue)
{
    prepare137aeb0(queue);
    auto* entry = queue->begin == queue->end ? queue->local : queue->begin;
    for (; entry != limit137aeb0(queue); ++entry) {
        auto* job = entry->job;
        if (!job->poll()) {
            if (!job->started.load()) {
                job->start();
                job->started = true;
            }
            job->advance();
        }
        job->poll();
        auto* current = entry->job;
        if (current->result)
            queue->methods->consume(queue, current->result);
    }
    queue->methods->finish(queue);
}
