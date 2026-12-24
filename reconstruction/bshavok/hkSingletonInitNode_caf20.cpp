// Source exposure: mixed (the pinned image listing and the names its reflection data holds; CrashLogger PDB names).
// Code origin: original declarations and tables, from the pinned image; no external body reused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcaf20 hkReferencedObjectLockInitNode (initializer)
// CI hash: 0xcaf20 ??__EhkReferencedObjectLockInitNode@@YAXXZ
// 0xcafe0 hkErrorInitNode (initializer)
// CI hash: 0xcafe0 ??__EhkErrorInitNode@@YAXXZ
// 0xcb000 hkFileSystemInitNode (initializer)
// CI hash: 0xcb000 ??__EhkFileSystemInitNode@@YAXXZ
// 0xcc720 hkStackTracerInitNode (initializer)
// CI hash: 0xcc720 ??__EhkStackTracerInitNode@@YAXXZ
// 0xcc740 hkDummySingletonInitNode (initializer)
// CI hash: 0xcc740 ??__EhkDummySingletonInitNode@@YAXXZ
// 0xd4820 hkBuiltinTypeRegistryInitNode (initializer)
// CI hash: 0xd4820 ??__EhkBuiltinTypeRegistryInitNode@@YAXXZ
// 0xdfb30 hkTypeInfoRegistryInitNode (initializer)
// CI hash: 0xdfb30 ??__EhkTypeInfoRegistryInitNode@@YAXXZ
// 0xdfb50 hkVtableClassRegistryInitNode (initializer)
// CI hash: 0xdfb50 ??__EhkVtableClassRegistryInitNode@@YAXXZ
// 0xdfb70 hkDefaultClassNameRegistryInitNode (initializer)
// CI hash: 0xdfb70 ??__EhkDefaultClassNameRegistryInitNode@@YAXXZ
// 0xe0b30 hkTraceStreamInitNode (initializer)
// CI hash: 0xe0b30 ??__EhkTraceStreamInitNode@@YAXXZ
// 0xe3a90 hkVersionPatchManagerInitNode (initializer)
// CI hash: 0xe3a90 ??__EhkVersionPatchManagerInitNode@@YAXXZ
// 0xe3ab0 hkSerializeDeprecatedInitNode (initializer)
// CI hash: 0xe3ab0 ??__EhkSerializeDeprecatedInitNode@@YAXXZ
// 0xed190 hkProductFeaturesInitNode (initializer)
// CI hash: 0xed190 ??__EhkProductFeaturesInitNode@@YAXXZ
// 0xef2c0 hkProcessFactoryInitNode (initializer)
// CI hash: 0xef2c0 ??__EhkProcessFactoryInitNode@@YAXXZ
// Adapted bodies: none.
#include "hkSingletonInitNode_caf20.h"

hkSingletonInitNode hkReferencedObjectLockInitNode(s_hkReferencedObjectLock, hkSingleton<hkReferencedObjectLock>::Create, &hkSingleton<hkReferencedObjectLock>::s_instance);
hkSingletonInitNode hkErrorInitNode(s_hkError, nullptr, &hkSingleton<hkError>::s_instance);
hkSingletonInitNode hkFileSystemInitNode(s_hkFileSystem, nullptr, &hkSingleton<hkFileSystem>::s_instance);
hkSingletonInitNode hkStackTracerInitNode(s_hkStackTracer, nullptr, &hkSingleton<hkStackTracer>::s_instance);
hkSingletonInitNode hkDummySingletonInitNode(s_hkDummySingleton, hkSingleton<hkDummySingleton>::Create, &hkSingleton<hkDummySingleton>::s_instance);
hkSingletonInitNode hkBuiltinTypeRegistryInitNode(s_hkBuiltinTypeRegistry, hkSingleton<hkBuiltinTypeRegistry>::Create, &hkSingleton<hkBuiltinTypeRegistry>::s_instance);
hkSingletonInitNode hkTypeInfoRegistryInitNode(s_hkTypeInfoRegistry, hkSingleton<hkTypeInfoRegistry>::Create, &hkSingleton<hkTypeInfoRegistry>::s_instance);
hkSingletonInitNode hkVtableClassRegistryInitNode(s_hkVtableClassRegistry, hkSingleton<hkVtableClassRegistry>::Create, &hkSingleton<hkVtableClassRegistry>::s_instance);
hkSingletonInitNode hkDefaultClassNameRegistryInitNode(s_hkDefaultClassNameRegistry, hkSingleton<hkDefaultClassNameRegistry>::Create, &hkSingleton<hkDefaultClassNameRegistry>::s_instance);
hkSingletonInitNode hkTraceStreamInitNode(s_hkTraceStream, hkSingleton<hkTraceStream>::Create, &hkSingleton<hkTraceStream>::s_instance);
hkSingletonInitNode hkVersionPatchManagerInitNode(s_hkVersionPatchManager, hkSingleton<hkVersionPatchManager>::Create, &hkSingleton<hkVersionPatchManager>::s_instance);
hkSingletonInitNode hkSerializeDeprecatedInitNode(s_hkSerializeDeprecated, hkSingleton<hkSerializeDeprecated>::Create, &hkSingleton<hkSerializeDeprecated>::s_instance);
hkSingletonInitNode hkProductFeaturesInitNode(s_hkProductFeatures, nullptr, &hkSingleton<hkProductFeatures>::s_instance);
hkSingletonInitNode hkProcessFactoryInitNode(s_hkProcessFactory, hkSingleton<hkProcessFactory>::Create, &hkSingleton<hkProcessFactory>::s_instance);
