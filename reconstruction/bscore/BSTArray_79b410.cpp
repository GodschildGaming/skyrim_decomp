// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x79b410 BSTArray_79b410<Element_79b410, ScrapStorage_79b410>::Resize
// CI hash: 0x79b410 ?Resize@?$BSTArray_79b410@UElement_79b410@@UScrapStorage_79b410@@@@QEAA_NI@Z
// 0x11dce20 BSTArray_79b410<Element_11dce20, ScrapStorage_79b410>::Resize
// CI hash: 0x11dce20 ?Resize@?$BSTArray_79b410@UElement_11dce20@@UScrapStorage_79b410@@@@QEAA_NI@Z
// 0x11f8430 BSTArray_79b410<Element_11f8430, ScrapStorage_79b410>::Resize
// CI hash: 0x11f8430 ?Resize@?$BSTArray_79b410@UElement_11f8430@@UScrapStorage_79b410@@@@QEAA_NI@Z
// 0x148e010 BSTArray_79b410<Element_148e010, ScrapStorage_79b410>::Resize
// CI hash: 0x148e010 ?Resize@?$BSTArray_79b410@UElement_148e010@@UScrapStorage_79b410@@@@QEAA_NI@Z
// 0x79b500 BSTArray_79b410<Element_79b500, HeapStorage_79b410>::Resize
// CI hash: 0x79b500 ?Resize@?$BSTArray_79b410@UElement_79b500@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x8e8a90 BSTArray_79b410<Element_8e8a90, HeapStorage_79b410>::Resize
// CI hash: 0x8e8a90 ?Resize@?$BSTArray_79b410@UElement_8e8a90@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x11dcf10 BSTArray_79b410<Element_11dcf10, HeapStorage_79b410>::Resize
// CI hash: 0x11dcf10 ?Resize@?$BSTArray_79b410@UElement_11dcf10@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x1272fb0 BSTArray_79b410<Element_1272fb0, HeapStorage_79b410>::Resize
// CI hash: 0x1272fb0 ?Resize@?$BSTArray_79b410@UElement_1272fb0@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x82c870 BSTArray_79b410<CountedPointer_79b410<Object_82c870>, HeapStorage_79b410>::Resize
// CI hash: 0x82c870 ?Resize@?$BSTArray_79b410@U?$CountedPointer_79b410@VObject_82c870@@@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x858090 BSTArray_79b410<CountedPointer_79b410<Object_858090>, HeapStorage_79b410>::Resize
// CI hash: 0x858090 ?Resize@?$BSTArray_79b410@U?$CountedPointer_79b410@VObject_858090@@@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x109eac0 BSTArray_79b410<CountedPointer_79b410<Object_109eac0>, HeapStorage_79b410>::Resize
// CI hash: 0x109eac0 ?Resize@?$BSTArray_79b410@U?$CountedPointer_79b410@VObject_109eac0@@@@UHeapStorage_79b410@@@@QEAA_NI@Z
// 0x10c25f0 BSTArray_79b410<CountedPointer_79b410<Object_10c25f0>, HeapStorage_79b410>::Resize
// CI hash: 0x10c25f0 ?Resize@?$BSTArray_79b410@U?$CountedPointer_79b410@VObject_10c25f0@@@@UHeapStorage_79b410@@@@QEAA_NI@Z
// Adapted bodies: none.
#include "BSTArray_79b410.h"

// Makes empty pointers.
template <>
inline void BSTArray_79b410<CountedPointer_79b410<Object_82c870>, HeapStorage_79b410>::Construct(std::uint32_t a_first, std::uint32_t a_count)
{
    CountedPointer_79b410<Object_82c870>* const elements = Data() + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (static_cast<void*>(elements + i)) CountedPointer_79b410<Object_82c870>();
    }
}

// Makes empty pointers.
template <>
inline void BSTArray_79b410<CountedPointer_79b410<Object_858090>, HeapStorage_79b410>::Construct(std::uint32_t a_first, std::uint32_t a_count)
{
    CountedPointer_79b410<Object_858090>* const elements = Data() + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (static_cast<void*>(elements + i)) CountedPointer_79b410<Object_858090>();
    }
}

// Makes empty pointers.
template <>
inline void BSTArray_79b410<CountedPointer_79b410<Object_109eac0>, HeapStorage_79b410>::Construct(std::uint32_t a_first, std::uint32_t a_count)
{
    CountedPointer_79b410<Object_109eac0>* const elements = Data() + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (static_cast<void*>(elements + i)) CountedPointer_79b410<Object_109eac0>();
    }
}

// Makes empty pointers.
template <>
inline void BSTArray_79b410<CountedPointer_79b410<Object_10c25f0>, HeapStorage_79b410>::Construct(std::uint32_t a_first, std::uint32_t a_count)
{
    CountedPointer_79b410<Object_10c25f0>* const elements = Data() + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (static_cast<void*>(elements + i)) CountedPointer_79b410<Object_10c25f0>();
    }
}

// Changes the number of elements: the new ones are constructed, the dropped ones destroyed. False when there is no memory.
template <class T, class Storage>
bool BSTArray_79b410<T, Storage>::Resize(std::uint32_t a_size)
{
    bool result = true;
    if (a_size == 0) {
        T* const elements = Data();
        if (elements) {
            DestroyRange_79b410(elements, size);
        }
    } else if (a_size == size) {
        // nothing to change
        result = true;
    } else if (a_size > this->capacity) {
        result = this->capacity == 0 ? this->Reserve(a_size, sizeof(T)) : this->Grow(a_size, size, 0, 0, sizeof(T));
        if (result) {
            Construct(size, a_size - size);
        }
    } else if (a_size < size) {
        Destruct(a_size, size - a_size);
    } else {
        Construct(size, a_size - size);
    }
    if (result) {
        size = a_size;
    }
    return result;
}

template bool BSTArray_79b410<Element_79b410, ScrapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_11dce20, ScrapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_11f8430, ScrapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_148e010, ScrapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_79b500, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_8e8a90, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_11dcf10, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<Element_1272fb0, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<CountedPointer_79b410<Object_82c870>, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<CountedPointer_79b410<Object_858090>, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<CountedPointer_79b410<Object_109eac0>, HeapStorage_79b410>::Resize(std::uint32_t);
template bool BSTArray_79b410<CountedPointer_79b410<Object_10c25f0>, HeapStorage_79b410>::Resize(std::uint32_t);
