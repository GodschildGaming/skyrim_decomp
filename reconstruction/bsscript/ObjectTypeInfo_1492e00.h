// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; sibling sources cited for a resemblance only).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the including units use; other names as labelled; inline bodies are original unless credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TypeInfo constructors, operator==, GetUnmangledRawType, IsArray, IsLiteralArray, IsObject and IsString (src/RE/T/TypeInfo.cpp:8 to :154); the constructors and the destructor of Variable (src/RE/V/Variable.cpp:18 to :42); Variable::operator= (src/RE/V/Variable.cpp:49; without the test for itself and the clean-up); ObjectTypeInfo::GetUserFlagIter and GetVariableIter (src/RE/O/ObjectTypeInfo.cpp:68 and :89) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); Object::IsValid from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/O/Object.h:24 (MIT); CountVariables from the merged bsscript/ObjectTypeInfo_1492b90.cpp (0x1492b90, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_e_o2.cpp:341 resembles TypeInfo::TypeInfo (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141386760.cpp:143 resembles Variable::Variable (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141314cf0.cpp:98 resembles Variable::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_4_f4.cpp:227 resembles ObjectTypeInfo::GetUserFlagIter (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_3_o2.cpp:936 resembles ObjectTypeInfo::GetVariableIter (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_2_f4.cpp:726 resembles Object::operator new (operatornew in the origin check) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404da9a0.cpp:77 resembles Object::operator delete (operatordelete in the origin check) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:65 resembles Array::operator delete (operatordelete in the origin check) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TypeInfo, TypeInfo::RawType, TypeInfo::RawType::kNone, TypeInfo::RawType::kObject, TypeInfo::RawType::kString, TypeInfo::RawType::kInt, TypeInfo::RawType::kFloat, TypeInfo::RawType::kBool, TypeInfo::RawType::kNoneArray, TypeInfo::RawType::kObjectArray, TypeInfo::RawType::kStringArray, TypeInfo::RawType::kIntArray, TypeInfo::RawType::kFloatArray, TypeInfo::RawType::kBoolArray, TypeInfo::RawType::kArraysEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TypeInfo::TypeInfo, TypeInfo::IsLiteralArray, TypeInfo::IsArray, TypeInfo::GetUnmangledRawType, TypeInfo::IsObject, TypeInfo::IsString, Variable, Variable::Value, Value::Value, Value::~Value, Value::u, Value::f, Value::b, Value::p, Value::arr, Value::obj, Value::str, Variable::Variable, Variable::~Variable, Variable::GetString, Variable::GetObject, Variable::GetArray, Variable::Cleanup, Variable::Assign: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Variable::varType, Variable::value, IFunction, IFunction::FunctionType, IFunction::FunctionType::kNormal, IFunction::FunctionType::kGetter, IFunction::FunctionType::kSetter, IFunction::CallResult, IFunction::CallResult::kCompleted, IFunction::CallResult::kSetupForVM, IFunction::CallResult::kInProgress, IFunction::CallResult::kFailedRetry, IFunction::CallResult::kFailedAbort, IFunction::~IFunction, IFunction::GetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IFunction::GetObjectTypeName, IFunction::GetStateName, IFunction::GetReturnType, IFunction::GetParamCount, IFunction::GetParam, IFunction::GetStackFrameSize, IFunction::GetIsNative, IFunction::GetIsStatic, IFunction::GetIsEmpty, IFunction::GetFunctionType, IFunction::GetUserFlags, IFunction::GetDocString, IFunction::InsertLocals, IFunction::Call, IFunction::GetSourceFilename, IFunction::TranslateIPToLineNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IFunction::GetVarNameForStackIndex, IFunction::CanBeCalledFromTasklets, IFunction::SetCallableFromTasklets, IFunction::pad0C, PropertyTypeInfo, PropertyTypeInfo::PropertyTypeInfo, PropertyTypeInfo::~PropertyTypeInfo, PropertyTypeInfo::parentObjName, PropertyTypeInfo::propertyName, PropertyTypeInfo::type, PropertyTypeInfo::permissions, PropertyTypeInfo::getFunction, PropertyTypeInfo::setFunction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PropertyTypeInfo::autoVarIndex, PropertyTypeInfo::userFlags, PropertyTypeInfo::docString, ObjectTypeInfo, ObjectTypeInfo::LinkValidState, ObjectTypeInfo::LinkValidState::kNotLinked, ObjectTypeInfo::LinkValidState::kCurrentlyLinking, ObjectTypeInfo::LinkValidState::kLinkedInvalid, ObjectTypeInfo::LinkValidState::kLinkedValid, ObjectTypeInfo::UserFlagInfo, UserFlagInfo::data, ObjectTypeInfo::VariableInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VariableInfo::name, VariableInfo::type, ObjectTypeInfo::~ObjectTypeInfo, ObjectTypeInfo::GetUserFlagIter, ObjectTypeInfo::GetVariableIter, ObjectTypeInfo::IsLinked, ObjectTypeInfo::pad04, ObjectTypeInfo::name, ObjectTypeInfo::parentTypeInfo, ObjectTypeInfo::docString, ObjectTypeInfo::linkedValid, ObjectTypeInfo::userFlagCount, ObjectTypeInfo::variableCount, ObjectTypeInfo::variableUserFlagCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectTypeInfo::pad20_24, ObjectTypeInfo::initialValueCount, ObjectTypeInfo::propertyCount, ObjectTypeInfo::staticFunctionCount, ObjectTypeInfo::pad24_29, ObjectTypeInfo::emptyStateMemberFunctionCount, ObjectTypeInfo::namedStateCount, ObjectTypeInfo::pad28_18, ObjectTypeInfo::data, Object, Object::Object, Object::~Object, Object::IncRef, Object::DecRef, Object::IsValid, Object::constructed, Object::initialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Object::valid, Object::remainingPropsToInit, Object::type, Object::currentState, Object::lockStructure, Object::handle, Object::refCountAndHandleLock, Object::pad2C, Object::variables, Array, Array::Array, Array::~Array, Array::size, Stack, Stack::FreezeState, Stack::FreezeState::kUnfrozen, Stack::FreezeState::kFreezing, Stack::FreezeState::kFrozen, Stack::~Stack, Stack::pad04, Stack::policy, Stack::profilePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stack::pages, Stack::frames, Stack::pad5C, Stack::top, Stack::state, Stack::freezeState, Stack::returnValue, Stack::stackID, Stack::stackType, Stack::owningTasklet, Stack::callback, Stack::nextStack, IObjectHandlePolicy, IObjectHandlePolicy::~IObjectHandlePolicy, IObjectHandlePolicy::HandleIsType, IObjectHandlePolicy::IsHandleObjectAvailable, IObjectHandlePolicy::EmptyHandle, IObjectHandlePolicy::GetHandleForObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IObjectHandlePolicy::HasParent, IObjectHandlePolicy::GetParentHandle, IObjectHandlePolicy::GetHandleScriptsMovedFrom, IObjectHandlePolicy::GetObjectForHandle, IObjectHandlePolicy::PersistHandle, IObjectHandlePolicy::ReleaseHandle, IObjectHandlePolicy::ConvertHandleToString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IForEachScriptObjectFunctor::Result, TypeInfo::kObjectArrayFlag, TypeInfo::GetElementRawType, TypeInfo::SetToElementType, TypeInfo::type, TypeInfo::object, TypeInfo::address, Value::bits, Variable::Load, PropertyTypeInfo::kNoVariable, PropertyTypeInfo::GetGetFunction, PropertyTypeInfo::GetSetFunction, ObjectTypeInfo::GetVariableName, ObjectTypeInfo::CountVariables, ObjectTypeInfo::GetMemberFunction: GUESS(low)
// ObjectTypeInfo::IsLinkedValid, Object::IsMarkedForReset, Object::MarkForReset, Object::SetHandle, Object::SetInitialState, Object::SetPropertiesToInit, Object::BreakReferences, Object::pad04, GetNoneVariable, Array::LoadElements, Array::pad04, Array::elementType, Array::pad14, Array::lock, Array::values, Stack::WriteTrace, IForEachScriptObjectFunctor::Result::kStop, IForEachScriptObjectFunctor::Result::kContinue: GUESS(low)
// IForEachScriptObjectFunctor::~IForEachScriptObjectFunctor, IForEachScriptObjectFunctor::Visit: GUESS(low)
// ObjectTypeInfo::GetVariableCount, ObjectTypeInfo::GetFunction, Object::TryLockForRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// IForEachScriptObjectFunctor: EXE_RTTI
// a_type, a_rhs, a_vm, a_idx, a_nameOut, a_typeOut, a_frame, a_stack, a_logger, a_arg4, a_indexPtr, a_lineNumberOut, a_callable, a_name, a_handle, a_typeID, a_srcData, a_strOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters
// a_object, a_value, a_storage, a_saveLoad, a_unk, a_out, a_index, a_requireLinkedValid, a_stateName, a_policy, a_propertiesToInit, a_header, a_variableCount, a_memory, a_count, a_elementType, a_size, a_array, a_str, a_severity, a_buffer, a_attached: GUESS(low); parameters
#pragma once

#include "bsscript/ErrorLogger_149a140.h"

namespace BSJobs { class JobList; }
namespace SkyrimScript { class SaveFileHandleReaderWriter; }
class BSStorage;
class LoadStorageWrapper;
class SaveStorageWrapper;

namespace BSScript
{
    class Array;
    class IForEachScriptObjectFunctor;
    class IFreezeQuery;
    class IFunction;
    class IFunctionArguments;
    class IProfilePolicy;
    class ISavePatcherInterface;
    class IStackCallbackFunctor;
    class IStackCallbackSaveInterface;
    class IVMSaveLoadInterface;
    class IVirtualMachine;
    class ITypeLinkedCallback;
    class Object;
    class ObjectBindPolicy;
    class ObjectTypeInfo;
    class Stack;
    class StackFrame;
    class Variable;
    struct IMemoryPagePolicy;
    struct StatsEvent;
    namespace Internal { class CodeTasklet; class IFuncCallQuery; class VirtualMachine; }

    // The type of a script value: a plain number, or the address of a class with the lowest bit set for arrays of it.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
            kObject = 1,
            kString = 2,
            kInt = 3,
            kFloat = 4,
            kBool = 5,
            kNoneArray = 10,
            kObjectArray = 11,
            kStringArray = 12,
            kIntArray = 13,
            kFloatArray = 14,
            kBoolArray = 15,
            kArraysEnd
        };

        enum : std::uintptr_t { kObjectArrayFlag = 1 };

        TypeInfo() = default;
        explicit TypeInfo(RawType a_type) :
            address(0)
        {
            type = a_type;
        }

        // The type of a class; without one, an object of no known class.
        explicit TypeInfo(ObjectTypeInfo* a_object) :
            address(0)
        {
            if (a_object) {
                object = a_object;
            } else {
                type = kObject;
            }
        }

        // The same for a shared pointer to the class.
        explicit TypeInfo(const BSTSmartPointer<ObjectTypeInfo>& a_object) :
            address(0)
        {
            if (a_object) {
                object = a_object.get();
            } else {
                type = kObject;
            }
        }

        bool operator==(const TypeInfo& a_rhs) const { return a_rhs.address == address; }

        static bool IsLiteralArray(RawType a_type) { return a_type >= kObjectArray && a_type <= kBoolArray; }

        // The number of a plain array's element type; other numbers stay.
        static RawType GetElementRawType(RawType a_type) { return IsLiteralArray(a_type) ? static_cast<RawType>(a_type - kNoneArray) : a_type; }

        bool IsArray() const { return IsLiteralArray(type) || (type >= kArraysEnd && (address & kObjectArrayFlag) != 0); }

        // The plain number of the type; classes count as objects or arrays of them.
        RawType GetUnmangledRawType() const
        {
            if (type < kArraysEnd) {
                return type;
            }
            return IsArray() ? kObjectArray : kObject;
        }

        bool IsObject() const { return GetUnmangledRawType() == kObject; }
        bool IsString() const { return GetUnmangledRawType() == kString; }

        // Turns an array type into the type of its elements.
        void SetToElementType()
        {
            if (type >= kArraysEnd) {
                address &= ~kObjectArrayFlag;
            } else {
                type = GetElementRawType(type);
            }
        }

        union
        {
            RawType type;             // the plain number
            ObjectTypeInfo* object;   // the class
            std::uintptr_t address;   // the class with its array flag
        };  // 00
    };

    // One script value.
    class Variable
    {
    public:
        // What the type of the value says is valid.
        union Value
        {
            Value() : p(nullptr) {}
            explicit Value(bool a_value) : bits(a_value) {}  // fills the whole word
            ~Value() {}

            std::uint32_t u;
            float f;
            bool b;
            void* p;
            std::uint64_t bits;
            BSTSmartPointer<Array> arr;
            BSTSmartPointer<Object> obj;
            BSFixedString str;
        };

        Variable() : varType(TypeInfo::kNone) {}
        explicit Variable(const TypeInfo& a_type) : varType(a_type) {}
        Variable(const TypeInfo& a_type, bool a_value) : varType(a_type), value(a_value) {}
        Variable(const Variable& a_rhs) : varType(TypeInfo::kNone) { Assign(a_rhs); }
        ~Variable() { Cleanup(); }

        // Takes over the type and the value of another one.
        Variable& operator=(const Variable& a_rhs)
        {
            Assign(a_rhs);
            return *this;
        }

        const BSFixedString& GetString() const;              // compared: 0x1490600
        const BSTSmartPointer<Object>& GetObject() const;    // compared: 0x1490780
        const BSTSmartPointer<Array>& GetArray() const;      // compared: 0x14909a0
        void Cleanup();                                      // callee at 0x1491a00
        void Assign(const Variable& a_rhs);                  // callee at 0x1491b00
        bool Load(const BSStorage* a_storage, IVMSaveLoadInterface* a_saveLoad, IVirtualMachine* a_vm, bool* a_unk);  // callee at 0x1491000

        TypeInfo varType;  // 00
        Value value;       // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // A script function.
    class IFunction : public BSIntrusiveRefCounted
    {
    public:
        enum class FunctionType : std::uint32_t
        {
            kNormal = 0,
            kGetter = 1,
            kSetter = 2
        };

        enum class CallResult : std::uint32_t
        {
            kCompleted = 0,
            kSetupForVM = 1,
            kInProgress = 2,
            kFailedRetry = 3,
            kFailedAbort = 4
        };

        virtual ~IFunction();                                                                                                       // 00
        virtual const BSFixedString& GetName() const = 0;                                                                           // 01
        virtual const BSFixedString& GetObjectTypeName() const = 0;                                                                 // 02
        virtual const BSFixedString& GetStateName() const = 0;                                                                      // 03
        virtual TypeInfo GetReturnType() const = 0;                                                                                 // 04
        virtual std::uint32_t GetParamCount() const = 0;                                                                            // 05
        virtual void GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const = 0;                        // 06
        virtual std::uint32_t GetStackFrameSize() const = 0;                                                                        // 07
        virtual bool GetIsNative() const = 0;                                                                                       // 08
        virtual bool GetIsStatic() const = 0;                                                                                       // 09
        virtual bool GetIsEmpty() const = 0;                                                                                        // 0A
        virtual FunctionType GetFunctionType() const = 0;                                                                           // 0B
        virtual std::uint32_t GetUserFlags() const = 0;                                                                             // 0C
        virtual const BSFixedString& GetDocString() const = 0;                                                                      // 0D
        virtual void InsertLocals(StackFrame* a_frame) = 0;                                                                         // 0E
        virtual CallResult Call(const BSTSmartPointer<Stack>& a_stack, ErrorLogger* a_logger, Internal::VirtualMachine* a_vm, bool a_arg4) = 0;  // 0F
        virtual const BSFixedString& GetSourceFilename() const = 0;                                                                 // 10
        virtual bool TranslateIPToLineNumber(std::uint32_t a_indexPtr, std::uint32_t& a_lineNumberOut) const = 0;                   // 11
        virtual bool GetVarNameForStackIndex(std::uint32_t a_idx, BSFixedString& a_nameOut) const = 0;                              // 12
        virtual bool CanBeCalledFromTasklets() const = 0;                                                                           // 13
        virtual void SetCallableFromTasklets(bool a_callable) = 0;                                                                  // 14

        std::uint32_t pad0C;  // 0C
    };
    static_assert(sizeof(IFunction) == 0x10, "IFunction size");

    // Describes one property of a script class.
    struct PropertyTypeInfo
    {
        // Stands in autoVarIndex when the property has functions of its own.
        static constexpr std::uint32_t kNoVariable = 0xFFFFFFFF;

        PropertyTypeInfo();                                          // compared: 0x1496330
        PropertyTypeInfo(const PropertyTypeInfo& a_rhs);             // compared: 0x1496290
        ~PropertyTypeInfo();                                         // callee at 0x383dd0
        PropertyTypeInfo& operator=(const PropertyTypeInfo& a_rhs);  // callee at 0x14964b0

        void GetGetFunction(BSTSmartPointer<IFunction>& a_out) const;  // compared: 0x14d6740
        void GetSetFunction(BSTSmartPointer<IFunction>& a_out) const;  // compared: 0x14d68c0

        NonNullString parentObjName;             // 00
        NonNullString propertyName;              // 08
        TypeInfo type;                           // 10
        std::uint32_t permissions;               // 18
        BSTSmartPointer<IFunction> getFunction;  // 20
        BSTSmartPointer<IFunction> setFunction;  // 28
        std::uint32_t autoVarIndex;              // 30
        std::uint32_t userFlags;                 // 34
        BSFixedString docString;                 // 38
    };
    static_assert(sizeof(PropertyTypeInfo) == 0x40, "PropertyTypeInfo size");

    // Describes one script class.
    class ObjectTypeInfo : public BSIntrusiveRefCounted
    {
    public:
        enum LinkValidState : std::uint32_t
        {
            kNotLinked = 0,
            kCurrentlyLinking = 1,
            kLinkedInvalid = 2,
            kLinkedValid = 3
        };

        // The name of a user flag, with a mark in the lowest bit.
        struct UserFlagInfo
        {
            std::uintptr_t data;  // 00
        };

        struct VariableInfo
        {
            BSFixedString name;  // 00
            TypeInfo type;       // 08
        };
        static_assert(sizeof(VariableInfo) == 0x10, "VariableInfo size");

        ~ObjectTypeInfo();  // callee at 0x1491e00

        bool GetVariableName(BSFixedString& a_out, std::uint32_t a_index) const;  // compared: 0x1492e00

        // The tables of a linked class stand one after the other behind one pointer.
        const UserFlagInfo* GetUserFlagIter() const { return static_cast<const UserFlagInfo*>(data); }
        const VariableInfo* GetVariableIter() const { return reinterpret_cast<const VariableInfo*>(GetUserFlagIter() + userFlagCount); }

        // Whether linking is over; it may be required to have left the class usable.
        bool IsLinked(bool a_requireLinkedValid) const
        {
            const std::uint32_t state = linkedValid;
            return state == kLinkedValid || (!a_requireLinkedValid && state == kLinkedInvalid);
        }

        std::uint32_t GetVariableCount() const;  // callee at 0x1492b90

        // The same number as GetVariableCount, written out where the original does not call it.
        std::uint32_t CountVariables() const
        {
            std::uint32_t count = 0;
            for (const ObjectTypeInfo* type = this; type && type->IsLinkedValid(); type = type->parentTypeInfo.get()) {
                count += type->variableCount;
            }
            return count;
        }
        bool GetFunction(const BSFixedString& a_name, BSTSmartPointer<IFunction>& a_out, bool a_requireLinkedValid) const;  // callee at 0x1492470
        bool GetMemberFunction(const BSFixedString& a_stateName, const BSFixedString& a_name, BSTSmartPointer<IFunction>& a_out, bool a_requireLinkedValid) const;  // callee at 0x14928d0

        bool IsLinkedValid() const { return linkedValid == kLinkedValid; }

        std::uint32_t pad04;                            // 04
        BSFixedString name;                             // 08
        BSTSmartPointer<ObjectTypeInfo> parentTypeInfo;  // 10
        BSFixedString docString;                        // 18
        std::uint32_t linkedValid : 2;                  // 20 - 0
        std::uint32_t userFlagCount : 6;                // 20 - 2
        std::uint32_t variableCount : 10;               // 20 - 8
        std::uint32_t variableUserFlagCount : 6;        // 20 - 18
        std::uint32_t pad20_24 : 8;                     // 20 - 24
        std::uint32_t initialValueCount : 10;           // 24 - 0
        std::uint32_t propertyCount : 10;               // 24 - 10
        std::uint32_t staticFunctionCount : 9;          // 24 - 20
        std::uint32_t pad24_29 : 3;                     // 24 - 29
        std::uint32_t emptyStateMemberFunctionCount : 11;  // 28 - 0
        std::uint32_t namedStateCount : 7;              // 28 - 11
        std::uint32_t pad28_18 : 14;                    // 28 - 18
        void* data;                                     // 30
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");

    struct IObjectHandlePolicy;

    // One script object.
    class Object
    {
    public:
        Object(const BSTSmartPointer<ObjectTypeInfo>& a_type, IObjectHandlePolicy* a_policy, std::uint32_t a_propertiesToInit);  // callee at 0x148f060
        ~Object();  // callee at 0x148e1a0

        void          IncRef();              // callee at 0x148eeb0
        std::uint32_t DecRef();              // callee at 0x148ef60

        // The values follow the header, so the block is larger than the class.
        static void* operator new(std::size_t a_header, std::uint32_t a_variableCount)
        {
            return MemoryManager::Instance().Allocate(a_header + static_cast<std::size_t>(a_variableCount) * sizeof(Variable), 0, false);
        }
        static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }
        static void operator delete(void* a_memory, std::uint32_t) { MemoryManager::Instance().Deallocate(a_memory, false); }

        bool IsMarkedForReset() const { return (lockStructure & 1) != 0; }
        bool IsValid() const { return static_cast<bool>(valid); }

        void MarkForReset();                          // callee at 0x148f3c0
        void SetHandle(VMHandle a_handle);            // callee at 0x148fb60
        void SetInitialState();                       // callee at 0x148f420
        bool TryLockForRunning(const Stack* a_stack);  // callee at 0x148f350
        void SetPropertiesToInit(std::uint32_t a_count);  // compared: 0x148f680
        void BreakReferences();                       // callee at 0x148fa10

        std::uint32_t constructed : 1;            // 00 - 0
        std::uint32_t initialized : 1;            // 00 - 1
        std::uint32_t valid : 1;                  // 00 - 2
        std::uint32_t remainingPropsToInit : 29;  // 00 - 3
        std::uint32_t pad04;                      // 04
        BSTSmartPointer<ObjectTypeInfo> type;     // 08
        BSFixedString currentState;               // 10
        std::uintptr_t lockStructure;             // 18, the lowest bit is a flag
        // volatile: read and written under the spin lock other threads take on refCountAndHandleLock
        volatile VMHandle handle;                 // 20
        // volatile: reference count and handle lock bit, changed by other threads with interlocked exchanges
        volatile std::int32_t refCountAndHandleLock;  // 28
        std::uint32_t pad2C;                      // 2C
#pragma warning(suppress : 4200)
        Variable variables[0];                    // 30
    };
    static_assert(sizeof(Object) == 0x30, "Object header size");

    // The value that stands for nothing.
    // noexcept: 0x14b3630 and 0x14b3730 call it outside every range of their exception tables
    const Variable& GetNoneVariable() noexcept;  // callee at 0x9f1e30

    // An array of script values.
    class Array : public BSIntrusiveRefCounted
    {
    public:
        Array(const TypeInfo& a_elementType, std::uint32_t a_size);  // callee at 0x149c290
        ~Array();  // callee at 0x149bce0

        // Reads the elements of an array back from a save.
        static bool LoadElements(Array* a_array, const BSStorage* a_storage, IVMSaveLoadInterface* a_saveLoad, IVirtualMachine* a_vm, bool* a_unk);  // compared: 0x149c130

        // The values follow the header, so the block is larger than the class.
        static void* operator new(std::size_t a_header, std::uint32_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_header + static_cast<std::size_t>(a_size) * sizeof(Variable), 0, false);
        }
        static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }
        static void operator delete(void* a_memory, std::uint32_t) { MemoryManager::Instance().Deallocate(a_memory, false); }

        std::uint32_t pad04;    // 04
        TypeInfo elementType;   // 08
        std::uint32_t size;     // 10
        std::uint32_t pad14;    // 14
        BSSpinLock lock;        // 18
#pragma warning(suppress : 4200)
        Variable values[0];     // 20
    };
    static_assert(sizeof(Array) == 0x20, "Array header size");

    // The frames of one running script thread.
    class Stack : public BSIntrusiveRefCounted
    {
    public:
        enum class FreezeState : std::uint32_t
        {
            kUnfrozen = 0,
            kFreezing = 1,
            kFrozen = 2
        };

        ~Stack();  // callee at 0x149e350

        void WriteTrace(const char* a_str, ErrorLogger::Severity a_severity, char* a_buffer, std::uint32_t a_size);  // callee at 0x149ab10

        std::uint32_t pad04;                    // 04
        IMemoryPagePolicy* policy;              // 08
        IProfilePolicy* profilePolicy;          // 10
        std::uint64_t pages[8];                 // 18
        std::uint32_t frames;                   // 58
        std::uint32_t pad5C;                    // 5C
        StackFrame* top;                        // 60
        std::uint32_t state;                    // 68
        FreezeState freezeState;                // 6C
        Variable returnValue;                   // 70
        VMStackID stackID;                      // 80
        std::uint32_t stackType;                // 84
        Internal::CodeTasklet* owningTasklet;   // 88
        IStackCallbackFunctor* callback;        // 90
        BSTSmartPointer<Stack> nextStack;       // 98
    };
    static_assert(offsetof(Stack, stackID) == 0x80, "Stack::stackID offset");
    static_assert(sizeof(Stack) == 0xA0, "Stack size");

    // Translates between script handles and game objects.
    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();                                                              // 00
        virtual bool HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;                  // 01
        virtual bool IsHandleObjectAvailable(VMHandle a_handle) const = 0;                          // 02
        virtual VMHandle EmptyHandle() const = 0;                                                   // 03
        virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const void* a_srcData) const = 0;    // 04
        virtual bool HasParent(VMHandle a_handle) const = 0;                                        // 05
        virtual VMHandle GetParentHandle(VMHandle a_handle) const = 0;                              // 06
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const = 0;                    // 07
        virtual void* GetObjectForHandle(VMTypeID a_typeID, VMHandle a_handle) const = 0;           // 08
        virtual void PersistHandle(VMHandle a_handle) = 0;                                          // 09
        virtual void ReleaseHandle(VMHandle a_handle) = 0;                                          // 0A
        virtual void ConvertHandleToString(VMHandle a_handle, BSFixedString& a_strOut) const = 0;   // 0B
    };

    // Visits the script objects of a handle.
    class IForEachScriptObjectFunctor
    {
    public:
        enum class Result : std::uint32_t
        {
            kStop = 0,
            kContinue = 1
        };

        virtual ~IForEachScriptObjectFunctor();                          // 00
        virtual Result Visit(Object* a_object, bool a_attached) = 0;     // 01
    };
}
