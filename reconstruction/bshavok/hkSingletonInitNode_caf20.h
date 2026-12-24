// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// hkSingletonInitNode: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObjectLock, hkError, hkFileSystem, hkStackTracer, hkDummySingleton, hkBuiltinTypeRegistry, hkTypeInfoRegistry, hkVtableClassRegistry, hkDefaultClassNameRegistry, hkTraceStream, hkVersionPatchManager, hkSerializeDeprecated, hkProductFeatures, hkProcessFactory: GUESS(high); the names the registrations store
// hkReferencedObjectLockInitNode, hkErrorInitNode, hkFileSystemInitNode, hkStackTracerInitNode, hkDummySingletonInitNode, hkBuiltinTypeRegistryInitNode, hkTypeInfoRegistryInitNode, hkVtableClassRegistryInitNode, hkDefaultClassNameRegistryInitNode, hkTraceStreamInitNode, hkVersionPatchManagerInitNode, hkSerializeDeprecatedInitNode, hkProductFeaturesInitNode, hkProcessFactoryInitNode: GUESS(medium); the registrations, named after the singletons
// CreationFunction, m_name, m_createFunc, m_next, m_value, s_list, hkSingleton, s_instance, Create: GUESS(low)
// s_hkReferencedObjectLock, s_hkError, s_hkFileSystem, s_hkStackTracer, s_hkDummySingleton, s_hkBuiltinTypeRegistry, s_hkTypeInfoRegistry, s_hkVtableClassRegistry, s_hkDefaultClassNameRegistry, s_hkTraceStream, s_hkVersionPatchManager, s_hkSerializeDeprecated, s_hkProductFeatures, s_hkProcessFactory: GUESS(medium) STANDIN; each variable named after its text
#pragma once

// Registers a singleton: puts its name, its creation function and the place of its instance in a list.
class hkSingletonInitNode
{
public:
    typedef void* (*CreationFunction)();

    hkSingletonInitNode(const char* a_name, CreationFunction a_create, void** a_value) :
        m_name(a_name),
        m_createFunc(a_create),
        m_next(nullptr),
        m_value(a_value)
    {
        m_next = s_list;
        s_list = this;
    }

    const char*          m_name;        // 00
    CreationFunction     m_createFunc;  // 08; null when something else creates the instance
    hkSingletonInitNode* m_next;        // 10
    void**               m_value;       // 18

    static hkSingletonInitNode* s_list;
};

// The instance of a singleton class.
template <class T>
struct hkSingleton
{
    static void* Create();
    static void* s_instance;
};

class hkReferencedObjectLock;
class hkError;
class hkFileSystem;
class hkStackTracer;
class hkDummySingleton;
class hkBuiltinTypeRegistry;
class hkTypeInfoRegistry;
class hkVtableClassRegistry;
class hkDefaultClassNameRegistry;
class hkTraceStream;
class hkVersionPatchManager;
class hkSerializeDeprecated;
class hkProductFeatures;
class hkProcessFactory;

extern const char s_hkReferencedObjectLock[];
extern const char s_hkError[];
extern const char s_hkFileSystem[];
extern const char s_hkStackTracer[];
extern const char s_hkDummySingleton[];
extern const char s_hkBuiltinTypeRegistry[];
extern const char s_hkTypeInfoRegistry[];
extern const char s_hkVtableClassRegistry[];
extern const char s_hkDefaultClassNameRegistry[];
extern const char s_hkTraceStream[];
extern const char s_hkVersionPatchManager[];
extern const char s_hkSerializeDeprecated[];
extern const char s_hkProductFeatures[];
extern const char s_hkProcessFactory[];
