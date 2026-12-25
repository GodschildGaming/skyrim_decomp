// Source exposure: mixed (names from the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the jobs and their slots follow PrimaryBase130a390 and CompositeBase130a390 in the merged Object130a390.h, which has the shared members without their atomic types.
// SPDX-License-Identifier: CC0-1.0
// Job130a960, JobAdder130a960, ChildArray130a960, JobComposite130a960, SequentialComposite130a960, Buffer, SingleBuffer130a960, OtherBuffer13b6a60, T, Room, begin, end, front, heap, count, room, children, UpdateChild, a_child, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, a_error, error, started, stopped: GUESS(low) STANDIN; the classes are not identified
// bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

// A job that a composite updates.
class Job130a960
{
public:
    virtual ~Job130a960();                       // 00
    virtual std::int32_t Slot01();               // 01
    virtual void Slot02();                       // 02, called once, before the first update
    virtual void Slot03();                       // 03, the update
    virtual void Slot04();                       // 04
    virtual void Slot05(std::uint64_t a_error);  // 05, keeps the first error given
    virtual bool Slot06() = 0;                   // 06, whether the job is done

    std::atomic<std::uint64_t> error;    // 08
    std::atomic<bool>          started;  // 10
    std::atomic<bool>          stopped;  // 11
};
static_assert(sizeof(Job130a960) == 0x18, "Job130a960 size");

// The part of a composite that takes in new children.
class JobAdder130a960
{
public:
    virtual void Slot00(bnet::UniquePtr<Job130a960> a_child);  // 00
    virtual ~JobAdder130a960();                                // 01
};

// An array with room for Room elements in place; the vector takes over when there are more.
template <class T, std::size_t Room>
class ChildArray130a960
{
public:
    // The first element.
    T* begin() { return !heap.empty() ? heap.data() : reinterpret_cast<T*>(&room); }

    // The place after the last element.
    T* end() { return !heap.empty() ? heap.data() + count : reinterpret_cast<T*>(&room) + count; }

    // The first element of an array that has some.
    T& front() { return *begin(); }

    std::vector<T, bnet::impl::StdAllocator<T>>                heap;   // 00, empty while the elements fit in place
    std::size_t                                                count;  // 18
    typename std::aligned_storage<Room * sizeof(T), 8>::type  room;   // 20
};

// A job made of others, its children.
class JobComposite130a960 : public Job130a960, public JobAdder130a960
{
public:
    void Slot03() override;  // callee at 0x1382d40, takes in new children
    void Slot04() override;  // 04
    bool Slot06() override;  // 06
    virtual void Slot07();   // 07, drops the children that are done

    ChildArray130a960<bnet::UniquePtr<Job130a960>, 10> children;  // 20
};
static_assert(offsetof(JobComposite130a960, children) == 0x20, "JobComposite130a960::children offset");
static_assert(sizeof(JobComposite130a960) == 0xE0, "JobComposite130a960 size");

// A composite whose children run one after the other: only the first one is updated.
template <class Buffer>
class SequentialComposite130a960 : public JobComposite130a960
{
public:
    // Takes in new children, updates the first one, passes its error on and drops the children that are done.
    void Slot03() override  // 03
    {
        JobComposite130a960::Slot03();
        if (children.begin() != children.end()) {
            Job130a960* child = children.front().object;
            UpdateChild(child);
            if (child->error) {
                Slot05(child->error);
            }
        }
        Slot07();
    }

private:
    // Starts a child that has not been started, and updates it unless it is done.
    static void UpdateChild(Job130a960* a_child)
    {
        if (!a_child->Slot06()) {
            if (!a_child->started) {
                a_child->Slot02();
                a_child->started = true;
            }
            a_child->Slot03();
        }
        // NOTE: original quirk: asks again whether the child is done and ignores the answer.
        a_child->Slot06();
    }
};

// The two kinds of buffer that such a composite has in the image. Neither shows in the update.
class SingleBuffer130a960;
class OtherBuffer13b6a60;
