// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged 0x132b230 (unmapped/support/Function_132b230.cpp), which has the same steps for another request
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Legal, bnet::Legal::ListUnacceptedLegalDocuments: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the owner of the compared function is the object it passes to ListUnacceptedLegalDocuments
// BSTArray, BSTArrayHeapAllocator, BSPlatform::BSLegalDocument: STANDIN EXE_RTTI; from the type name of the std::function table at 0x1ad8698. The merged bscore/BSTArray.h has the array with one template argument
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function12a5670, Callback, kNoAnswer, kNotReady, state, Free, Clear, unk00, unk08, unk0C, a_documents, a_callback, a_service: GUESS(low)
// Service33516e0, g_service33516e0, IsReady_12904a0: GUESS(low); the merged Obj12a3830.h declares the same callee with a number for the pointer
// Adapted bodies: BSTArray::Clear, from PairArray::~PairArray in bscore/PairArray_58eb10.h; Legal::Function12a5670, from Function_132b230::Function132b230 in unmapped/support/Function_132b230.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "Account_12a3ca0.h"
#include "LegalDocumentsCapture54f23f49_12b16c0.h"

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// An engine array on the heap.
template <class T, class Allocator>
class BSTArray : public Allocator
{
public:
    // Destroys the elements and gives the memory back.
    void Clear()
    {
        if (this->data) {
            const std::uint32_t elementCount = size;
            T* element = static_cast<T*>(this->data);
            for (std::uint32_t i = 0; i < elementCount; ++i) {
                element->~T();
                ++element;
            }
            this->Free();
            size = 0;
        }
    }

    std::uint32_t size;  // 10
};

namespace BSPlatform
{
    // One document. The merged BSLegalDocument_125c280.h names its members, but does not declare the destructor, which is
    // a function of its own in the image.
    class BSLegalDocument
    {
    public:
        ~BSLegalDocument();  // callee at 0x12ac7e0

        std::uint64_t unk00[8];  // 00
    };
    static_assert(sizeof(BSLegalDocument) == 0x40, "the step between two documents");
}

class Service33516e0;
extern Service33516e0* g_service33516e0;

// guess: whether the service can take a request.
bool IsReady_12904a0(const Service33516e0* a_service);  // callee at 0x12904a0, declared only

namespace bnet
{
    // A partial view: only the state pointer is read by the function below.
    class Legal
    {
    public:
        class DocumentResult;
        class AcceptDocumentsStatus;

        using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSLegalDocumentArray&)>;

        // The two results that the function below gives itself. The names of the enumerators are not known.
        static constexpr BSPlatform::BNetResult kNoAnswer = static_cast<BSPlatform::BNetResult>(2);  // the callback was not called
        static constexpr BSPlatform::BNetResult kNotReady = static_cast<BSPlatform::BNetResult>(5);  // nothing was sent

        // Fills a_documents with the documents that are not accepted yet, and waits for them.
        BSPlatform::BNetResult Function12a5670(BSLegalDocumentArray& a_documents);  // compared: 0x12a5670

        // Returns the number of the request it sent, or -1 when it sent none (a guess for the first part).
        std::uint64_t ListUnacceptedLegalDocuments(Callback a_callback);  // callee at 0x12a5760, declared only

        AccountState12a3ca0* state;  // 00
    };
}
