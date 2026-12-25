// Source exposure: mixed (sibling game-code names and bodies, through matched units; 2013 map names; the image's type information; CrashLogger PDB names; community headers; the pinned image listing; locations in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the community array header was read before drafting. Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArray::Add, BSTArrayBase::AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray::ConstructItems, BSTArray::DestructItems, BSTArray::Clear, BSTArray::Begin, BSTArray::End, BSTArray::Find, BSTArray::SetSize, BSTArray::CopyTo: SYMBOLS(tesv-2013-map)
// BSTArrayBase::MoveItems, BSTArrayBase::SetAllocSize, BSTArrayBase::QSize, BSTArrayConstIterator, BSTArrayIterator: SYMBOLS(tesv-2013-map)
// BSTArray::AddUnique: SYMBOLS(tesv-2013-map); a free function there, as the merged UniqueArray789d30.h says; that it is a member here is a guess
// BSTArray::SetSize, BSTArray::ConstructItems, BSTArray::DestructItems: SIBLING(fo4-private@1b765c70, author-permission); the steps of the bodies
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::AddUnchecked, BSTArray::InsertAt, BSTArray::Remove, BSTArray::RemoveAll, BSTArray::IndexOf, BSTArray::Reserve, BSTArray::QItems: GUESS(low)
// BSTArrayBase::InsertUninitialized, BSTSmallArrayHeapAllocatorBase, AllocateBlock, ReallocateBlock, kNoIndex, ConstIterator, Iterator, Functor: GUESS(low)
// BSTArray::operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// iSize, iAllocSize, pBuffer, pHeap, pAllocator, pItem, bLocal, cLocal, A2, Size, the parameters and the local variables: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_f_o2.cpp:89 resembles BSTSmallArrayHeapAllocator::Allocate (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:20 resembles BSTSmallArrayHeapAllocator::Reallocate (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_f_f4_mbstarray.cpp:394 resembles BSTSmallArrayHeapAllocator::QBuffer (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405e0950.cpp:78 resembles BSTArrayConstIterator::operator* (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405e0950.cpp:79 resembles BSTArrayConstIterator::operator++ (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402139a0.cpp:168 resembles BSTArrayIterator::operator* (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402139a0.cpp:169 resembles BSTArrayIterator::operator++ (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405e0950.cpp:185 resembles BSTArray::QItems (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b7ac70.cpp:218 resembles BSTArray::Add (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427388f0.cpp:156 resembles BSTArray::AddUnique (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:18 resembles BSTArray::IndexOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:154 resembles BSTArray::Clear (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_f4_mbstarray.cpp:62 resembles BSTArray::Reserve (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_e_o2.cpp:524 resembles BSTArray::ConstructItems (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_7_o2.cpp:193 resembles BSTArray::ConstructItems (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_4_f4.cpp:159 resembles BSTArray::DestructItems (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:223 resembles BSTArray::SetSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_f_o2.cpp:1033 resembles BSTArray::CopyTo (found in a review after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_e_o2.cpp:838 resembles BSTArray::CopyTo (found in a review after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray::Add(const T&) from fo4-private@1b765c70 src/BSCore/BSTArray.h:332, through the matched bscore/BSTArray_3aa130.h, and BSTArray::Add() and BSTArray::AddUnchecked after it; BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425, as the matched bsshader/ShadowSceneNode.h and bsshader/BSShadowLight_Members.cpp have it; both BSTArray::ConstructItems after ConstructDefaultItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427, through the matched bscore/BSTArray_1272400.h; BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447, through the matched bscore/BSTArray_5adaf0.h (all author-permission); BSTArray::operator[], treated as adapted, has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:493 (GPL-3.0) also carries; nothing was taken from the fork
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The engine's dynamic array, written once for the units bscore/BSTArray_*.cpp that compare single instantiations.
//
// An array is a storage policy (heap, scrap heap, or inline storage with a heap fallback) and a number of elements. The file is named
// after the growth function at 0xce0a20. BSTArray.h and BSTArray_3aa130.h have the destructor and a converting Add only.
// Functions marked "declared only" are out of line in the image and are not compared by these units. Each unit instantiates one member; the
// compiler also emits the inline members that it does not expand there, and those are not compared either.

// The number of elements of an array, and the work that does not depend on the type of the elements.
class BSTArrayBase
{
public:
    // The index that stands for "none".
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t QSize() const { return iSize; }

    // Counts one more element, which is not built yet, and returns its index; kNoIndex without memory.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20, declared only

    // The same at a_index; the elements from there on move up. False without memory.
    bool InsertUninitialized(const IAllocatorFunctor& a_allocator, void* a_buffer, std::uint32_t a_allocSize, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0, declared only

    // Makes room for a_newSize elements; false without memory.
    bool SetAllocSize(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10, declared only

    // Makes the first room of a new array. NOTE: the callers here do not use the result.
    std::uint32_t InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0, declared only

    // Moves elements inside the buffer.
    void MoveItems(void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980, declared only

    std::uint32_t iSize;  // 00
};

// A block of the game's heap.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0cd0, declared only
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize);  // callee at 0xce0d50, declared only

    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// A block of a thread's scrap heap, for short-lived arrays.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}
    ~BSScrapArrayAllocator();  // declared only

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce1010, declared only
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize);  // callee at 0xce10a0, declared only

    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The part of the small storage that does not depend on its inline size, which its functions take in bytes.
class BSTSmallArrayHeapAllocatorBase
{
public:
    bool AllocateBlock(std::uint32_t a_count, std::uint32_t a_itemSize, std::uint32_t a_localSize);  // callee at 0xce26c0, declared only
    bool ReallocateBlock(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize, std::uint32_t a_localSize);  // callee at 0xce2780, declared only

    std::uint32_t iAllocSize : 31;  // 00
    std::uint32_t bLocal : 1;       // 00; the elements are in the inline storage
};

// Inline storage of Size bytes, or a heap block when the elements do not fit.
template <std::size_t Size>
class BSTSmallArrayHeapAllocator : public BSTSmallArrayHeapAllocatorBase
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) { return AllocateBlock(a_count, a_itemSize, Size); }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize)
    {
        return ReallocateBlock(a_newCount, a_frontCount, a_shift, a_backCount, a_itemSize, Size);
    }

    void* QBuffer() const { return bLocal ? const_cast<char*>(cLocal) : pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    union
    {
        void* pBuffer;
        char  cLocal[Size];
    };  // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<8>) == 0x10, "BSTSmallArrayHeapAllocator size");

// Forwards the calls of the shared work to one storage. The virtual functions are declared only, except the empty destructor.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

// A place in an array whose elements are only read.
template <class T>
class BSTArrayConstIterator
{
public:
    explicit BSTArrayConstIterator(const T* a_item) : pItem(a_item) {}

    const T& operator*() const { return *pItem; }

    BSTArrayConstIterator& operator++()
    {
        ++pItem;
        return *this;
    }

    bool operator!=(const BSTArrayConstIterator& a_other) const { return pItem != a_other.pItem; }

    const T* pItem;  // 00
};

// A place in an array. The image passes it by address and returns it through memory, so it has a copy constructor or a destructor;
// which of them the original declares is not known.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_item) : pItem(a_item) {}
    BSTArrayIterator(const BSTArrayIterator& a_other) : pItem(a_other.pItem) {}
    ~BSTArrayIterator() {}

    T& operator*() const { return *pItem; }

    BSTArrayIterator& operator++()
    {
        ++pItem;
        return *this;
    }

    bool operator!=(const BSTArrayIterator& a_other) const { return pItem != a_other.pItem; }

    T* pItem;  // 00
};

// An array of T in the storage A.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    using ConstIterator = BSTArrayConstIterator<T>;
    using Iterator = BSTArrayIterator<T>;
    using Functor = BSTArrayAllocatorFunctor<A>;

    // Copies the elements of another array.
    BSTArray(const BSTArray& a_other)
    {
        this->InitialReserve(Functor(this), a_other.QSize(), sizeof(T));
        for (ConstIterator item = a_other.Begin(), last = a_other.End(); item != last; ++item) {
            Add(*item);
        }
    }

    // The same for an array with another storage.
    template <class A2>
    BSTArray(const BSTArray<T, A2>& a_other)
    {
        this->InitialReserve(Functor(this), a_other.QSize(), sizeof(T));
        for (ConstIterator item = a_other.Begin(), last = a_other.End(); item != last; ++item) {
            Add(*item);
        }
    }

    T*       QItems() { return static_cast<T*>(this->QBuffer()); }
    const T* QItems() const { return static_cast<const T*>(this->QBuffer()); }

    T& operator[](std::uint32_t a_index) { return QItems()[a_index]; }

    // The first element and the place after the last one; both are null in an empty array.
    ConstIterator Begin() const { return ConstIterator(this->QSize() == 0 ? nullptr : QItems()); }
    ConstIterator End() const { return ConstIterator(this->QSize() == 0 ? nullptr : QItems() + this->QSize()); }
    Iterator      Begin() { return Iterator(this->QSize() == 0 ? nullptr : QItems()); }
    Iterator      End() { return Iterator(this->QSize() == 0 ? nullptr : QItems() + this->QSize()); }

    // Appends a copy of a_item; returns its index, or kNoIndex without memory.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Appends an element built by the default constructor.
    std::uint32_t Add()
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems(index, 1);
        }
        return index;
    }

    // Appends a copy of a_item. NOTE: unlike Add it does not test the index, so running out of memory is not handled.
    std::uint32_t AddUnchecked(const T& a_item)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        new (&QItems()[index]) T(a_item);
        return index;
    }

    // Appends a copy of a_item unless the array has an equal element; returns the index of the element.
    std::uint32_t AddUnique(const T& a_item)
    {
        std::uint32_t index = Find(a_item);
        if (index == BSTArrayBase::kNoIndex) {
            index = Add(a_item);
        }
        return index;
    }

    // The index of the first element equal to a_item, or kNoIndex.
    std::uint32_t Find(const T& a_item) const
    {
        std::uint32_t       found = BSTArrayBase::kNoIndex;
        const std::uint32_t size = this->QSize();
        for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
            if (QItems()[i] == a_item) {
                found = i;
            }
        }
        return found;
    }

    // Puts a copy of a_item at a_index; false without memory.
    bool InsertAt(std::uint32_t a_index, const T& a_item)
    {
        const bool ok = this->InsertUninitialized(Functor(this), QItems(), this->QAllocSize(), a_index, sizeof(T));
        if (ok) {
            new (&QItems()[a_index]) T(a_item);
        }
        return ok;
    }

    std::uint32_t IndexOf(Iterator a_position) const { return static_cast<std::uint32_t>(a_position.pItem - QItems()); }

    // Removes one element and returns the place of the element that followed it.
    Iterator Remove(Iterator a_position)
    {
        const std::uint32_t index = IndexOf(a_position);
        if (this->QSize() == 1) {
            Clear();
        } else {
            DestructItems(index, 1);
            this->MoveItems(QItems(), index, index + 1, this->QSize() - index - 1, sizeof(T));
            --this->iSize;
        }
        if (this->QSize() == 0) {
            return End();
        }
        return Iterator(QItems() + index);
    }

    // Removes every element equal to a_item; returns how many there were.
    std::uint32_t RemoveAll(const T& a_item)
    {
        const std::uint32_t oldSize = this->QSize();
        Iterator            item = Begin();
        while (item != End()) {
            if (*item == a_item) {
                item = Remove(item);
            } else {
                ++item;
            }
        }
        return oldSize - this->QSize();
    }

    // Destroys all elements; the storage stays.
    void Clear()
    {
        if (QItems()) {
            DestructItems(0, this->QSize());
            this->iSize = 0;
        }
    }

    // Makes room for a_count elements; false without memory.
    bool Reserve(std::uint32_t a_count)
    {
        if (this->QAllocSize() >= a_count) {
            return true;
        }
        return this->SetAllocSize(Functor(this), this->QAllocSize(), a_count, sizeof(T));
    }

    // Builds copies of a_item in raw storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Builds elements in raw storage with the default constructor.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T;
            ++item;
        }
    }

    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }

    // Changes the number of elements; false without memory. The branch for an unchanged size does nothing, as in the matched bodies it follows.
    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size == 0) {
            Clear();
        } else if (a_size == this->iSize) {
            ok = true;
        } else if (a_size > this->QAllocSize()) {
            if (this->QAllocSize() == 0) {
                ok = this->Allocate(a_size, sizeof(T));
            } else {
                ok = this->Reallocate(a_size, this->iSize, 0, 0, sizeof(T));
            }
            if (ok) {
                ConstructItems(this->iSize, a_size - this->iSize);
            }
        } else if (a_size < this->iSize) {
            DestructItems(a_size, this->iSize - a_size);
        } else {
            ConstructItems(this->iSize, a_size - this->iSize);
        }
        if (ok) {
            this->iSize = a_size;
        }
        return ok;
    }

    // Makes a_to a copy of this array. The elements that a_to already has are assigned, the others are built. False without memory.
    template <class A2>
    bool CopyTo(BSTArray<T, A2>& a_to) const
    {
        if (a_to.QSize() >= this->QSize()) {
            std::uint32_t index = 0;
            for (ConstIterator item = Begin(), last = End(); item != last; ++item) {
                a_to[index++] = *item;
            }
            a_to.SetSize(this->QSize());
        } else {
            const std::uint32_t count = this->QSize();
            if (!a_to.Reserve(count)) {
                return false;
            }
            const std::uint32_t oldSize = a_to.QSize();
            std::uint32_t       index = 0;
            const ConstIterator last = End();
            for (ConstIterator item = Begin(); item != last; ++item) {
                if (index < oldSize) {
                    a_to[index++] = *item;
                } else {
                    a_to.Add(*item);
                }
            }
        }
        return true;
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");
