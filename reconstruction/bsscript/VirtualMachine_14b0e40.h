// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; sibling sources cited for a resemblance only).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AttachedScript copy constructor, operator=, destructor and get (include/RE/B/BSTPointerAndFlags.h:15, :25, :32 and :58, with a union as at :75; they keep the flag) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142740fe0.cpp:123 resembles AttachedScript::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_7_f4.cpp:351 resembles AttachedScript::get (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_d_f4.cpp:80 resembles AttachedScript::get (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// emptyStateName33d3aa8, IVMSaveLoadInterface::GetHandleForArray, AttachedScript::flag, AttachedScript::kFlagMask, AttachedScript::_data, AttachedScript::_object, VirtualMachine::IsBoundHandle, VirtualMachine::FindOrLoadType, VirtualMachine::FindFunction, VirtualMachine::FindMemberFunction, VirtualMachine::FindAttachedObject, VirtualMachine::ResumeStack, VirtualMachine::RetryStack, VirtualMachine::QueueTasklet, VirtualMachine::PopResumedStack: GUESS(low)
// VirtualMachine::CreateObjectInternal, VirtualMachine::CreateArrayInternal, VirtualMachine::AddFrozenStack, VirtualMachine::AreAllStacksFrozen: GUESS(low)
// IVirtualMachine, IVirtualMachine::Severity, IVirtualMachine::~IVirtualMachine, IVirtualMachine::SetLinkedCallback, IVirtualMachine::TraceStack, IVirtualMachine::FormatAndPostMessage, IVirtualMachine::Update, IVirtualMachine::UpdateTasklets, IVirtualMachine::SetOverstressed, IVirtualMachine::IsCompletelyFrozen, IVirtualMachine::RegisterObjectType, IVirtualMachine::GetScriptObjectType1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine::GetScriptObjectType2, IVirtualMachine::GetScriptObjectTypeNoLoad1, IVirtualMachine::GetScriptObjectTypeNoLoad2, IVirtualMachine::GetTypeIDForScriptObject, IVirtualMachine::GetScriptObjectsWithATypeID, IVirtualMachine::GetParentNativeType, IVirtualMachine::TypeIsValid, IVirtualMachine::ReloadType, IVirtualMachine::TasksToJobs, IVirtualMachine::CalculateFullReloadList, IVirtualMachine::CreateObject1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine::CreateObject2, IVirtualMachine::CreateArray1, IVirtualMachine::CreateArray2, IVirtualMachine::BindNativeMethod, IVirtualMachine::SetCallableFromTasklets1, IVirtualMachine::SetCallableFromTasklets2, IVirtualMachine::ForEachBoundObject, IVirtualMachine::FindBoundObject, IVirtualMachine::MoveBoundObjects, IVirtualMachine::ResetAllBoundObjects, IVirtualMachine::CastObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine::SetPropertyValue, IVirtualMachine::GetPropertyValue, IVirtualMachine::GetVariableValue1, IVirtualMachine::GetVariableValue2, IVirtualMachine::SendEvent, IVirtualMachine::SendEventAll, IVirtualMachine::DispatchStaticCall, IVirtualMachine::DispatchMethodCall1, IVirtualMachine::DispatchMethodCall2, IVMObjectBindInterface, IVMObjectBindInterface::~IVMObjectBindInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVMObjectBindInterface::GetBoundHandle, IVMObjectBindInterface::TypeCanBeBound, IVMObjectBindInterface::BindObject, IVMObjectBindInterface::HandleLoadedBinding, IVMObjectBindInterface::RemoveAllBoundObjects, IVMObjectBindInterface::RemoveAllDiskLoadedBoundObjects, IVMObjectBindInterface::HandleCObjectDeletion, IVMObjectBindInterface::UnbindObject, IVMObjectBindInterface::CreateObjectWithProperties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVMObjectBindInterface::InitObjectProperties, ObjectBindPolicy, ObjectBindPolicy::~ObjectBindPolicy, ObjectBindPolicy::BindObject, ObjectBindPolicy::vm, ObjectBindPolicy::bindInterface, IVMSaveLoadInterface, IVMSaveLoadInterface::~IVMSaveLoadInterface, IVMSaveLoadInterface::SaveGame, IVMSaveLoadInterface::LoadGame, IVMSaveLoadInterface::MarkSaveInvalid, IVMSaveLoadInterface::GetSaveGameVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVMSaveLoadInterface::CleanupSave, IVMSaveLoadInterface::Unk_06, IVMSaveLoadInterface::DropAllRunningData, IVMSaveLoadInterface::Unk_08, IVMSaveLoadInterface::Unk_09, IVMSaveLoadInterface::Unk_0A, IVMDebugInterface, IVMDebugInterface::~IVMDebugInterface, IVMDebugInterface::DumpRunningStacksToLog, FunctionMessage, FunctionMessage::Type, FunctionMessage::Type::kInvalid, FunctionMessage::Type::kCall: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FunctionMessage::Type::kReturn, FunctionMessage::~FunctionMessage, FunctionMessage::type, FunctionMessage::pad04, FunctionMessage::stack, FunctionMessage::funcQuery, SuspendedStack, SuspendedStack::~SuspendedStack, SuspendedStack::stack, SuspendedStack::funcCallQuery, AttachedScript, AttachedScript::AttachedScript, AttachedScript::~AttachedScript, AttachedScript::get, VirtualMachine, VirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::GetScriptObjectType2, VirtualMachine::GetScriptObjectTypeNoLoad1, VirtualMachine::GetScriptObjectTypeNoLoad2, VirtualMachine::CreateArray1, VirtualMachine::CreateArray2, VirtualMachine::ForEachBoundObject, VirtualMachine::ResetAllBoundObjects, VirtualMachine::GetVariableValue1, VirtualMachine::GetVariableValue2, VirtualMachine::SendEvent, VirtualMachine::SendEventAll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::DispatchMethodCall2, VirtualMachine::TypeCanBeBound, VirtualMachine::BindObject, VirtualMachine::HandleLoadedBinding, VirtualMachine::RemoveAllBoundObjects, VirtualMachine::RemoveAllDiskLoadedBoundObjects, VirtualMachine::CreateObjectWithProperties, VirtualMachine::InitObjectProperties, VirtualMachine::errorLogger, VirtualMachine::memoryPagePolicy, VirtualMachine::handlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::objectBindPolicy, VirtualMachine::freezeQuery, VirtualMachine::stackCallbackSaveInterface, VirtualMachine::profilePolicy, VirtualMachine::savePatcherInterface, VirtualMachine::typeInfoLock, VirtualMachine::linker, VirtualMachine::objectTypeMap, VirtualMachine::typeIDToObjectType, VirtualMachine::objectTypeToTypeID, VirtualMachine::typesToUnload, VirtualMachine::funcQueueLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::funcMsgPool, VirtualMachine::funcMsgQueue, VirtualMachine::overflowFuncMsgs, VirtualMachine::vmTasks, VirtualMachine::uiWaitingFunctionMessages, VirtualMachine::overstressed, VirtualMachine::initialized, VirtualMachine::pad827E, VirtualMachine::suspendQueue1, VirtualMachine::suspendQueue2, VirtualMachine::overflowSuspendArray1, VirtualMachine::overflowSuspendArray2, VirtualMachine::suspendQueueLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::stacksToResume, VirtualMachine::stacksToResumeOverflow, VirtualMachine::stacksToSuspend, VirtualMachine::stacksToSuspendOverflow, VirtualMachine::runningStacksLock, VirtualMachine::allRunningStacks, VirtualMachine::waitingLatentReturns, VirtualMachine::nextStackID, VirtualMachine::frozenStacksLock, VirtualMachine::pad938C, VirtualMachine::frozenStacks, VirtualMachine::frozenStacksCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::freezeState, VirtualMachine::attachedScriptsLock, VirtualMachine::attachedScripts, VirtualMachine::unk93D8, VirtualMachine::unk93DC, VirtualMachine::objectsAwaitingCleanup, VirtualMachine::arraysLock, VirtualMachine::nextArrayToClean, VirtualMachine::pad9404, VirtualMachine::arrays, VirtualMachine::objectResetLock, VirtualMachine::objectsAwaitingReset, VirtualMachine::objectLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::objectTable, VirtualMachine::arrayTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::PopFunctionMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// a_callback, a_str, a_stackID, a_severity, a_message, a_budget, a_set, a_typeID, a_className, a_outTypeInfoPtr, a_typeInfoPtr, a_jobList, a_property, a_objPtr, a_result, a_typeInfo, a_size, a_arrayPtr, a_fn, a_stateName, a_fnName, a_callable, a_handle, a_functor, a_from, a_to, a_fromObjPtr, a_toTypeInfoPtr, a_toObjPtr, a_obj, a_propertyName, a_setVal, a_getVal, a_index, a_out, a_variableIndex, a_eventName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_conditional, a_numProperties, a_arg3, a_objectPtr, a_wrapper, a_storage, a_rhs, a_stack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_results, a_unk, a_array, a_outFunction, a_type, a_exactClass, a_tasklet, a_elementType: GUESS(low); parameters
#pragma once

#include "bsscript/LinkerProcessor_14de860.h"
#include "bsscript/ObjectTypeInfo_1492e00.h"

// The empty state name.
extern const BSFixedString emptyStateName33d3aa8;  // rva: 0x33d3aa8

namespace BSScript
{
    // What the rest of the game sees of the script machine.
    class IVirtualMachine : public BSIntrusiveRefCounted
    {
    public:
        using Severity = ErrorLogger::Severity;

        virtual ~IVirtualMachine();                                                                                                     // 00
        virtual void SetLinkedCallback(ITypeLinkedCallback* a_callback) = 0;                                                            // 01
        virtual void TraceStack(const char* a_str, VMStackID a_stackID, Severity a_severity) = 0;                                       // 02
        virtual void FormatAndPostMessage(const char* a_message, Severity a_severity) = 0;                                              // 03
        virtual void Update(float a_budget) = 0;                                                                                        // 04
        virtual void UpdateTasklets(float a_budget) = 0;                                                                                // 05
        virtual void SetOverstressed(bool a_set) = 0;                                                                                   // 06
        virtual bool IsCompletelyFrozen() const = 0;                                                                                    // 07
        virtual bool RegisterObjectType(VMTypeID a_typeID, const char* a_className) = 0;                                                // 08
        virtual bool GetScriptObjectType1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) = 0;     // 09
        virtual bool GetScriptObjectType2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) = 0;                    // 0A
        virtual bool GetScriptObjectTypeNoLoad1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const = 0;  // 0B
        virtual bool GetScriptObjectTypeNoLoad2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const = 0;        // 0C
        virtual bool GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const = 0;                          // 0D
        virtual void GetScriptObjectsWithATypeID(BSScrapArray<BSFixedString>& a_results) const = 0;                                     // 0E
        virtual bool GetParentNativeType(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_typeInfoPtr) = 0;         // 0F
        virtual bool TypeIsValid(const BSFixedString& a_className) = 0;                                                                 // 10
        virtual bool ReloadType(const char* a_className) = 0;                                                                           // 11
        virtual void TasksToJobs(BSJobs::JobList& a_jobList) = 0;                                                                       // 12
        virtual void CalculateFullReloadList() const = 0;                                                                               // 13
        virtual bool CreateObject1(const BSFixedString& a_className, void* a_property, BSTSmartPointer<Object>& a_objPtr) = 0;          // 14
        virtual bool CreateObject2(const BSFixedString& a_className, BSTSmartPointer<Object>& a_result) = 0;                            // 15
        virtual bool CreateArray1(const TypeInfo& a_typeInfo, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr) = 0;            // 16
        virtual bool CreateArray2(TypeInfo::RawType a_typeID, const BSFixedString& a_className, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr) = 0;  // 17
        virtual bool BindNativeMethod(IFunction* a_fn) = 0;                                                                             // 18
        virtual void SetCallableFromTasklets1(const char* a_className, const char* a_stateName, const char* a_fnName, bool a_callable) = 0;  // 19
        virtual void SetCallableFromTasklets2(const char* a_className, const char* a_fnName, bool a_callable) = 0;                      // 1A
        virtual void ForEachBoundObject(VMHandle a_handle, IForEachScriptObjectFunctor* a_functor) = 0;                                 // 1B
        virtual bool FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const = 0;          // 1C
        virtual void MoveBoundObjects(VMHandle a_from, VMHandle a_to) = 0;                                                              // 1D
        virtual void ResetAllBoundObjects(VMHandle a_handle) = 0;                                                                       // 1E
        virtual bool CastObject(const BSTSmartPointer<Object>& a_fromObjPtr, const BSTSmartPointer<ObjectTypeInfo>& a_toTypeInfoPtr, BSTSmartPointer<Object>& a_toObjPtr) = 0;  // 1F
        virtual bool SetPropertyValue(BSTSmartPointer<Object>& a_obj, const char* a_propertyName, Variable& a_setVal) = 0;              // 20
        virtual bool GetPropertyValue(BSTSmartPointer<Object>& a_obj, const char* a_propertyName, Variable& a_getVal) = 0;              // 21
        virtual bool GetVariableValue1(const BSTSmartPointer<Object>& a_objPtr, std::uint32_t a_index, Variable& a_out) const = 0;      // 22
        virtual bool GetVariableValue2(VMHandle a_handle, const BSFixedString& a_className, std::int32_t a_variableIndex, Variable& a_out) const = 0;  // 23
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, IFunctionArguments* a_args) = 0;                    // 24
        virtual void SendEventAll(const BSFixedString& a_eventName, IFunctionArguments* a_args) = 0;                                    // 25
        virtual bool DispatchStaticCall(const BSFixedString& a_className, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result) = 0;  // 26
        virtual bool DispatchMethodCall1(BSTSmartPointer<Object>& a_obj, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result) = 0;  // 27
        virtual bool DispatchMethodCall2(VMHandle a_handle, const BSFixedString& a_className, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result) = 0;  // 28

        // Later slots are left out: nothing here calls them.
    };
    static_assert(sizeof(IVirtualMachine) == 0x10, "IVirtualMachine size");

    struct IVMObjectBindInterface
    {
        virtual ~IVMObjectBindInterface();                                                                                              // 00
        virtual VMHandle GetBoundHandle(const BSTSmartPointer<Object>& a_objPtr) const = 0;                                             // 01
        virtual bool TypeCanBeBound(const BSFixedString& a_className, VMHandle a_handle) = 0;                                           // 02
        virtual void BindObject(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) = 0;                          // 03
        virtual void HandleLoadedBinding(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) = 0;                 // 04
        virtual void RemoveAllBoundObjects(VMHandle a_handle) = 0;                                                                      // 05
        virtual void RemoveAllDiskLoadedBoundObjects(VMHandle a_handle) = 0;                                                            // 06
        virtual void HandleCObjectDeletion(VMHandle a_handle) = 0;                                                                      // 07
        virtual void UnbindObject(const BSTSmartPointer<Object>& a_objPtr) = 0;                                                         // 08
        virtual bool CreateObjectWithProperties(const BSFixedString& a_className, std::uint32_t a_numProperties, BSTSmartPointer<Object>& a_objPtr) = 0;  // 09
        virtual bool InitObjectProperties(BSTSmartPointer<Object>& a_objPtr, void* a_property, bool a_arg3) = 0;                        // 0A
    };

    // Binds script objects to handles and knows the property values they start with.
    class ObjectBindPolicy
    {
    public:
        virtual ~ObjectBindPolicy();  // 00

        // Later slots are left out: nothing here calls them.

        void BindObject(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle);  // callee at 0x1489b40

        IVirtualMachine* vm;                    // 08
        IVMObjectBindInterface* bindInterface;  // 10
    };

    class IVMSaveLoadInterface
    {
    public:
        virtual ~IVMSaveLoadInterface();                                                                                                // 00
        virtual void SaveGame(SaveStorageWrapper* a_wrapper, SkyrimScript::SaveFileHandleReaderWriter* a_handle, bool a_unk) = 0;       // 01
        virtual void LoadGame(LoadStorageWrapper* a_wrapper, SkyrimScript::SaveFileHandleReaderWriter* a_handle) = 0;                   // 02
        virtual void MarkSaveInvalid(BSStorage* a_storage) = 0;                                                                         // 03
        virtual std::uint8_t GetSaveGameVersion() = 0;                                                                                  // 04
        virtual void CleanupSave() = 0;                                                                                                 // 05
        virtual void Unk_06() = 0;                                                                                                      // 06
        virtual void DropAllRunningData() = 0;                                                                                          // 07
        virtual void Unk_08(void* a_unk) = 0;                                                                                           // 08
        virtual void Unk_09() = 0;                                                                                                      // 09
        virtual void Unk_0A(VMHandle a_handle, Object** a_out) = 0;                                                                     // 0A
        // NOTE: CommonLibSSE-NG gives slot 0B no result; 0x149c130 prints what it returns as the number of the array.
        virtual std::uint64_t GetHandleForArray(const Array* a_array) = 0;                                                              // 0B
    };

    class IVMDebugInterface
    {
    public:
        virtual ~IVMDebugInterface();              // 00
        virtual void DumpRunningStacksToLog() = 0;  // 01
    };

    namespace Internal
    {
        // Asks for one call or return to be carried out later.
        struct FunctionMessage
        {
            enum class Type : std::uint32_t
            {
                kInvalid = 0,
                kCall = 1,
                kReturn = 2
            };

            ~FunctionMessage();  // callee at 0x14c7950
            FunctionMessage& operator=(const FunctionMessage& a_rhs);  // callee at 0x14c7eb0

            Type type;                     // 00
            std::uint32_t pad04;           // 04
            BSTSmartPointer<Stack> stack;  // 08
            IFuncCallQuery* funcQuery;     // 10
        };
        static_assert(sizeof(FunctionMessage) == 0x18, "FunctionMessage size");

        // A script thread that was put aside.
        struct SuspendedStack
        {
            ~SuspendedStack();  // callee at 0x14c7a60
            SuspendedStack& operator=(const SuspendedStack& a_rhs);  // callee at 0x14c7f60

            BSTSmartPointer<Stack> stack;   // 00
            IFuncCallQuery* funcCallQuery;  // 08
        };

        // A script object and whether its binding came from disk, in one word.
        class AttachedScript
        {
        public:
            AttachedScript() :
                _data(0)
            {
            }

            // Shares the object, then takes over the mark as well.
            AttachedScript(const AttachedScript& a_rhs) :
                _object(a_rhs.get())
            {
                _data = a_rhs._data;
            }

            // The same for a script that already holds an object.
            AttachedScript& operator=(const AttachedScript& a_rhs)
            {
                const std::uintptr_t data = a_rhs._data;
                _data &= ~kFlagMask;
                _object.reset(reinterpret_cast<Object*>(data & ~kFlagMask));
                _data = data;
                return *this;
            }

            ~AttachedScript()
            {
                _data &= ~kFlagMask;
                _object.~BSTSmartPointer();
            }

            Object* get() const { return reinterpret_cast<Object*>(_data & ~kFlagMask); }
            bool flag() const { return (_data & kFlagMask) != 0; }

        private:
            static constexpr std::uintptr_t kFlagMask = 1;  // the mark is the lowest bit of the address

            union
            {
                BSTSmartPointer<Object> _object;  // 00, valid while the mark is clear
                std::uintptr_t          _data;    // 00
            };
        };

        class VirtualMachine :
            public IVirtualMachine,
            public IVMObjectBindInterface,
            public IVMSaveLoadInterface,
            public IVMDebugInterface,
            public BSTEventSource<StatsEvent>
        {
        public:
            void TraceStack(const char* a_str, VMStackID a_stackID, Severity a_severity) override;                                      // 02, callee at 0x14b0b10
            bool GetScriptObjectType2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) override;                   // 0A, compared: 0x14b0e40
            bool GetScriptObjectTypeNoLoad1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const override;  // 0B, compared: 0x14b11e0
            bool GetScriptObjectTypeNoLoad2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const override;       // 0C, compared: 0x14b1050
            bool CreateArray1(const TypeInfo& a_typeInfo, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr) override;           // 16, compared: 0x14b1f00
            bool CreateArray2(TypeInfo::RawType a_typeID, const BSFixedString& a_className, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr) override;  // 17, compared: 0x14b1de0
            void ForEachBoundObject(VMHandle a_handle, IForEachScriptObjectFunctor* a_functor) override;                                // 1B, compared: 0x14b2600
            void ResetAllBoundObjects(VMHandle a_handle) override;                                                                      // 1E, compared: 0x14b2a80
            bool GetVariableValue1(const BSTSmartPointer<Object>& a_objPtr, std::uint32_t a_index, Variable& a_out) const override;     // 22, compared: 0x14b3730
            bool GetVariableValue2(VMHandle a_handle, const BSFixedString& a_className, std::int32_t a_variableIndex, Variable& a_out) const override;  // 23, compared: 0x14b3630
            void SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, IFunctionArguments* a_args) override;                   // 24
            void SendEventAll(const BSFixedString& a_eventName, IFunctionArguments* a_args) override;                                   // 25, compared: 0x14b3b50
            bool DispatchMethodCall2(VMHandle a_handle, const BSFixedString& a_className, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result) override;  // 28, compared: 0x14b3ff0

            // Whether a handle stands for something.
            bool IsBoundHandle(VMHandle a_handle) const { return a_handle != handlePolicy->EmptyHandle(); }

            bool FindOrLoadType(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr);  // callee at 0x14bc440
            bool FindFunction(const char* a_className, const char* a_fnName, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr, BSTSmartPointer<IFunction>& a_outFunction);  // compared: 0x14b95c0
            bool FindMemberFunction(const BSTSmartPointer<ObjectTypeInfo>& a_type, const BSFixedString& a_fnName, const BSFixedString& a_stateName, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr, BSTSmartPointer<IFunction>& a_outFunction);  // compared: 0x14b9750
            bool FindAttachedObject(VMHandle a_handle, const char* a_className, bool a_exactClass, BSTSmartPointer<Object>& a_result) const;  // compared: 0x14bda90
            bool ResumeStack(Stack* a_stack);        // compared: 0x14ba260
            bool RetryStack(Stack* a_stack);         // compared: 0x14bc6b0
            void QueueTasklet(CodeTasklet* a_tasklet);  // callee at 0x14caf90
            bool PopResumedStack(SuspendedStack* a_stack);  // compared: 0x14bc9d0
            bool CreateObjectInternal(const BSFixedString& a_className, BSTSmartPointer<Object>& a_objPtr);  // compared: 0x14bd4f0
            bool CreateArrayInternal(const TypeInfo& a_elementType, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr);  // compared: 0x14bd670
            void AddFrozenStack(Stack* a_stack);  // compared: 0x14b9dc0
            bool AreAllStacksFrozen() const;  // compared: 0x14bd7d0
            bool PopFunctionMessage(FunctionMessage* a_message);  // compared: 0x14bd970

            // The slots of the binding interface.
            bool TypeCanBeBound(const BSFixedString& a_className, VMHandle a_handle) override;                                          // 02, compared: 0x14b4e00
            void BindObject(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) override;                         // 03, compared: 0x14b4fb0
            void HandleLoadedBinding(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional) override;                // 04
            void RemoveAllBoundObjects(VMHandle a_handle) override;                                                                     // 05, compared: 0x14b54d0
            void RemoveAllDiskLoadedBoundObjects(VMHandle a_handle) override;                                                           // 06, compared: 0x14b5680
            bool CreateObjectWithProperties(const BSFixedString& a_className, std::uint32_t a_numProperties, BSTSmartPointer<Object>& a_objPtr) override;  // 09, compared: 0x14b5e10
            bool InitObjectProperties(BSTSmartPointer<Object>& a_objPtr, void* a_property, bool a_arg3) override;                       // 0A

            ErrorLogger* errorLogger;                                   // 0080
            IMemoryPagePolicy* memoryPagePolicy;                        // 0088
            IObjectHandlePolicy* handlePolicy;                          // 0090
            ObjectBindPolicy* objectBindPolicy;                         // 0098
            IFreezeQuery* freezeQuery;                                  // 00A0
            IStackCallbackSaveInterface* stackCallbackSaveInterface;    // 00A8
            IProfilePolicy* profilePolicy;                              // 00B0
            ISavePatcherInterface* savePatcherInterface;                // 00B8
            mutable BSSpinLock typeInfoLock;                            // 00C0
            LinkerProcessor linker;                                     // 00C8
            BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>> objectTypeMap;  // 0158
            BSTHashMap<VMTypeID, BSFixedString> typeIDToObjectType;     // 0188
            BSTHashMap<BSFixedString, VMTypeID> objectTypeToTypeID;     // 01B8
            BSTArray<BSTSmartPointer<ObjectTypeInfo>> typesToUnload;    // 01E8
            mutable BSSpinLock funcQueueLock;                           // 0200
            BSTStaticFreeList<FunctionMessage, 1024> funcMsgPool;       // 0208
            BSTCommonLLMessageQueue<FunctionMessage> funcMsgQueue;      // 8220
            BSTArray<FunctionMessage> overflowFuncMsgs;                 // 8248
            BSTArray<CodeTasklet*> vmTasks;                             // 8260
            std::uint32_t uiWaitingFunctionMessages;                    // 8278
            bool overstressed;                                          // 827C
            bool initialized;                                           // 827D
            std::uint16_t pad827E;                                      // 827E
            BSTCommonStaticMessageQueue<SuspendedStack, 128> suspendQueue1;  // 8280
            BSTCommonStaticMessageQueue<SuspendedStack, 128> suspendQueue2;  // 8AA0
            BSTArray<SuspendedStack> overflowSuspendArray1;             // 92C0
            BSTArray<SuspendedStack> overflowSuspendArray2;             // 92D8
            mutable BSSpinLock suspendQueueLock;                        // 92F0
            BSTCommonStaticMessageQueue<SuspendedStack, 128>* stacksToResume;   // 92F8
            BSTArray<SuspendedStack>* stacksToResumeOverflow;           // 9300
            BSTCommonStaticMessageQueue<SuspendedStack, 128>* stacksToSuspend;  // 9308
            BSTArray<SuspendedStack>* stacksToSuspendOverflow;          // 9310
            mutable BSSpinLock runningStacksLock;                       // 9318
            BSTHashMap<VMStackID, BSTSmartPointer<Stack>> allRunningStacks;      // 9320
            BSTHashMap<VMStackID, BSTSmartPointer<Stack>> waitingLatentReturns;  // 9350
            VMStackID nextStackID;                                      // 9380
            mutable BSSpinLock frozenStacksLock;                        // 9384
            std::uint32_t pad938C;                                      // 938C
            BSTSmartPointer<Stack> frozenStacks;                        // 9390
            std::uint32_t frozenStacksCount;                            // 9398
            std::uint32_t freezeState;                                  // 939C
            mutable BSSpinLock attachedScriptsLock;                     // 93A0
            BSTHashMap<VMHandle, BSTSmallSharedArray<AttachedScript>> attachedScripts;  // 93A8
            std::uint32_t unk93D8;                                      // 93D8
            std::uint32_t unk93DC;                                      // 93DC
            BSTArray<BSTSmartPointer<Object>> objectsAwaitingCleanup;   // 93E0
            mutable BSSpinLock arraysLock;                              // 93F8
            std::uint32_t nextArrayToClean;                             // 9400
            std::uint32_t pad9404;                                      // 9404
            BSTArray<BSTSmartPointer<Array>> arrays;                    // 9408
            mutable BSSpinLock objectResetLock;                         // 9420
            BSTArray<BSTSmartPointer<Object>> objectsAwaitingReset;     // 9428
            mutable BSSpinLock objectLock;                              // 9440
            BSTHashMap<VMHandle, BSTSmartPointer<Object>> objectTable;  // 9448
            BSTHashMap<VMHandle, BSTSmartPointer<Array>> arrayTable;    // 9478
        };
        static_assert(offsetof(VirtualMachine, errorLogger) == 0x80, "VirtualMachine::errorLogger offset");
        static_assert(offsetof(VirtualMachine, objectTypeMap) == 0x158, "VirtualMachine::objectTypeMap offset");
        static_assert(offsetof(VirtualMachine, overflowFuncMsgs) == 0x8248, "VirtualMachine::overflowFuncMsgs offset");
        static_assert(offsetof(VirtualMachine, stacksToResume) == 0x92F8, "VirtualMachine::stacksToResume offset");
        static_assert(offsetof(VirtualMachine, frozenStacks) == 0x9390, "VirtualMachine::frozenStacks offset");
        static_assert(offsetof(VirtualMachine, attachedScripts) == 0x93A8, "VirtualMachine::attachedScripts offset");
        static_assert(offsetof(VirtualMachine, objectsAwaitingReset) == 0x9428, "VirtualMachine::objectsAwaitingReset offset");
    }
}
