// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// LinkerProcessor::ClassMap, LinkerProcessor::HaveSameSignature, LinkerProcessor::MatchesFunctionOf: GUESS(low)
// IObjectProcessor, IObjectProcessor::~IObjectProcessor, IObjectProcessor::Clone, IObjectProcessor::SetLoader, IObjectProcessor::Process, LinkerProcessor, LinkerProcessor::LinkerProcessor, LinkerProcessor::~LinkerProcessor, LinkerProcessor::Clone, LinkerProcessor::SetLoader, LinkerProcessor::Process, LinkerProcessor::vm, LinkerProcessor::errorHandler, LinkerProcessor::loader, LinkerProcessor::allowRelinking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkerProcessor::loadedParents, LinkerProcessor::objectsToTypecheck, LinkerProcessor::processQueue, LinkerProcessor::classMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_loader, a_className: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_errorHandler, a_classMap, a_size, a_lhs, a_rhs, a_function, a_type, a_mustExist: GUESS(low); parameters
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

// noinline: the exception cleanup of 0x14de860 calls this destructor
template <>
BSTArray<BSFixedString, BSScrapArrayAllocator>::~BSTArray();  // callee at 0x3ba7e0

namespace BSScript
{
    class IVirtualMachine;
    struct ILoader;

    // Works through script classes by name.
    class IObjectProcessor
    {
    public:
        virtual ~IObjectProcessor();                                              // 00, callee at 0x14c79d0
        virtual IObjectProcessor* Clone() = 0;                                    // 01
        virtual void              SetLoader(ILoader* a_loader) = 0;               // 02
        virtual bool              Process(const BSFixedString& a_className) = 0;  // 03
    };
    static_assert(sizeof(IObjectProcessor) == 0x8, "IObjectProcessor size");

    // Loads script classes and links them to the classes they need.
    class LinkerProcessor : public IObjectProcessor
    {
    public:
        using ClassMap = BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>>;

        LinkerProcessor(ErrorLogger* a_errorHandler, ClassMap* a_classMap);  // compared: 0x14de350

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        ~LinkerProcessor() override;                               // 00
        IObjectProcessor* Clone() override;                        // 01, compared: 0x14de860
        void SetLoader(ILoader* a_loader) override;                // 02, callee at 0x14e4ed0
        bool Process(const BSFixedString& a_className) override;   // 03, callee at 0x14de9a0

        // Whether two functions return the same type, are both global or both not, and take the same parameters.
        bool HaveSameSignature(const IFunction* a_lhs, const IFunction* a_rhs) const;  // compared: 0x14e1900

        // Compares a function with the one of its name in the empty state of a class or of the classes it extends.
        bool MatchesFunctionOf(const IFunction* a_function, const ObjectTypeInfo* a_type, bool a_mustExist) const;  // compared: 0x14e1790

        IVirtualMachine* vm;                             // 08
        ErrorLogger* errorHandler;                       // 10
        ILoader* loader;                                 // 18
        bool allowRelinking;                             // 20
        BSScrapArray<BSFixedString> loadedParents;       // 28
        BSScrapArray<BSFixedString> objectsToTypecheck;  // 48
        BSScrapArray<BSFixedString> processQueue;        // 68
        ClassMap* classMap;                              // 88
    };
    static_assert(sizeof(LinkerProcessor) == 0x90, "LinkerProcessor size");
}
