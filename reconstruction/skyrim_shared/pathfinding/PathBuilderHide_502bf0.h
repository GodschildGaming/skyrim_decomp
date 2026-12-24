// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 decompilation; community declarations).
// Code origin: adapted from the Fallout 4 sibling bodies named below (CC0-1.0); layouts are from the pinned image listing.
// Adapted bodies: PathBuilderHide::BuildHidePath, BSFastNavmeshTriLocation::GetTriangle, BSTSmartPointer::~BSTSmartPointer, BSScrapArray::BSScrapArray and BSScrapArray::~BSScrapArray, momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// The origin check reports NiPoint3::operator+= and NiPoint3::operator*= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 and src/RE/N/NiPoint3.cpp:90 (MIT); that file was not opened while drafting and nothing was adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathBuilderHide, PathBuilderHidePath, PathingRequestHide, BSPathingRequest, NavMeshSearchHide, PathSmootherRayCastUseTrianglePath: EXE_RTTI
// BSNavmesh, BSPathing, BSPathingSolution, BSTArrayBase, IAllocatorFunctor, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted: EXE_RTTI
// Allocate, Reallocate, Deallocate, capacity, size, data, NiPoint3, BSPathingLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitialReserve, SetLoadedVirtualNodeIndices: CRASHLOGGER_PDB(59818@2026.10.24)
// BuildHidePath, BSFastNavmeshTriLocation, BSNavmeshInfo, BSPathSmootherRayCastParams, ExpiredNavmeshesAutoReadLock, GetLoadedMeshes, GetTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Every other name, and every unkNN and unknownNN: GUESS(low) STANDIN; only what these bodies need is declared
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:232
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:57
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:69
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:93
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_4_f4.cpp:105
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_9_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:62 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }
    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    BSTSmartPointer(const BSTSmartPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    ~BSTSmartPointer()
    {
        // The last holder deletes the object.
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // intrinsic: the count is shared between threads
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount)); }
    // intrinsic: the count is shared between threads
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
};

class BSNavmeshInfo;

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];  // 00
    std::uint8_t unknown06[0xA];  // 06
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A heap array; only element access is declared.
template <class T>
struct BSTHeapArray
{
    T* begin() const { return data; }
    T& operator[](std::uint32_t a_index) const { return begin()[a_index]; }

    T* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t size;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSTHeapArray<NiPoint3>) == 0x18, "BSTHeapArray size");

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();

    const BSNavmeshInfo* GetNavmeshInfo() const;  // callee at 0x11deea0

    BSTHeapArray<NiPoint3> vertices;  // 10
    BSTHeapArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A place on one triangle of a navmesh.
struct BSFastNavmeshTriLocation
{
    BSFastNavmeshTriLocation() : unk10(nullptr), unk18(0) {}

    const BSNavmeshTriangle& GetTriangle() const { return navmesh->triangles[triangle]; }

    BSNavmesh* navmesh;  // 00
    std::uint16_t triangle;  // 08
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

struct NavmeshLink
{
    std::uint8_t unknown00[0x18];  // 00
};
static_assert(sizeof(NavmeshLink) == 0x18, "NavmeshLink size");

// The element count of an engine array, and the reservation done through an allocator.
class BSTArrayBase
{
public:
    // The allocator an array operation works through.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elementSize) = 0;
        virtual void Deallocate() = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce09f0

    std::uint32_t size;  // 00
};

// The functor that lets the array base work on one kind of allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Works on the given allocator.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elementSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void* allocator;  // 00
    void* data;  // 08
    std::uint32_t capacity;  // 10
};

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() {}

    // Reserves room for the given number of elements.
    explicit BSScrapArray(std::uint32_t a_capacity)
    {
        size = 0;
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    T& Back() { return static_cast<T*>(data)[size - 1]; }
};

struct BSPathingLocation
{
    bool ResolveToClosestNavmesh();  // callee at 0x11b70b0
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navmeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    NiPoint3 location;  // 00
    const BSNavmeshInfo* navMeshInfo;  // 10
    std::uint8_t unknown18[0x18];  // 18
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathSmootherRayCastParams
{
    std::uint32_t unk00;  // 00
    bool unk04;  // 04
    bool unk05;  // 05
    bool unk06;  // 06
};
static_assert(sizeof(BSPathSmootherRayCastParams) == 0x8, "BSPathSmootherRayCastParams size");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();
    virtual std::uint32_t GetType() const;

    void ReadSettings(BSPathSmootherRayCastParams& a_params) const;  // callee at 0x11cbfd0

    // intrinsic: the count is shared between threads
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount)); }
    // intrinsic: the count is shared between threads
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    BSPathingLocation start;  // 10
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");

class PathingRequestHide : public BSPathingRequest
{
public:
    static std::uint32_t GetStaticType();  // callee at 0x4f7d30
};

class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    void AddVirtualNode(const NiPoint3& a_location, const BSNavmeshInfo* a_info);  // callee at 0x4fae40
    void SetLoadedVirtualNodeIndices(std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x11d7bc0

    std::uint8_t unknown04[0xAC];  // 04
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Keeps expired navmeshes readable for one scope.
class ExpiredNavmeshesAutoReadLock
{
public:
    ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1260
    ~ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1290
};

class NavMeshSearchHide
{
public:
    NavMeshSearchHide(PathingRequestHide& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_loadedMeshes,
        const BSScrapArray<NavmeshLink>& a_ignored);  // callee at 0x4ede20
    virtual ~NavMeshSearchHide();  // callee at 0x4edeb0

    bool Search(const BSFastNavmeshTriLocation& a_start, BSScrapArray<BSFastNavmeshTriLocation>& a_nodes,
        BSScrapArray<NavmeshLink>& a_links);  // callee at 0x4eded0

    std::uint8_t unknown08[0x200];  // 08
};
static_assert(sizeof(NavMeshSearchHide) == 0x208, "NavMeshSearchHide size");

class PathSmootherRayCastUseTrianglePath
{
public:
    PathSmootherRayCastUseTrianglePath(const BSScrapArray<BSFastNavmeshTriLocation>& a_path,
        const BSPathSmootherRayCastParams& a_params);  // callee at 0x120ac40
    virtual ~PathSmootherRayCastUseTrianglePath();  // callee at 0x120adc0

    std::uint8_t unknown08[0x48];  // 08
};

class BSPathing
{
public:
    virtual ~BSPathing();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void GetLoadedMeshes(BSScrapArray<const BSNavmeshInfo*>& a_meshes);  // 03

    bool BuildSmoothedPath(PathingRequestHide& a_request, BSPathingSolution& a_solution,
        PathSmootherRayCastUseTrianglePath& a_smoother, const NiPoint3& a_start, const NiPoint3& a_end,
        const BSScrapArray<BSFastNavmeshTriLocation>& a_nodes, const BSScrapArray<NavmeshLink>& a_links);  // callee at 0x11bee50
};
extern BSPathing* g_pathing;  // external: 0x31ec8d8

// Builds the paths of hide requests.
class PathBuilderHide
{
public:
    static bool BuildHidePath(const BSTSmartPointer<PathingRequestHide>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);

    class PathBuilderHidePath
    {
    public:
        bool BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request, BSTSmartPointer<BSPathingSolution> a_solution) const;
    };
};

// callee at 0x502ce0; this body is not compared and does not match yet. It is visible because the caller needs to see it.
// Searches the loaded navmeshes for a hiding place and builds the path from the start to it.
inline bool PathBuilderHide::BuildHidePath(const BSTSmartPointer<PathingRequestHide>& a_request,
    const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    bool result = false;
    if (a_request->start.ResolveToClosestNavmesh()) {
        BSTSmartPointer<BSNavmesh> startNavmesh;
        std::uint16_t startTriangle = 0xFFFF;
        if (a_request->start.GetNavMeshAndTriangle(startNavmesh, startTriangle)) {
            BSFastNavmeshTriLocation startNode;
            startNode.navmesh = startNavmesh.ptr;
            startNode.triangle = startTriangle;
            NiPoint3 startLocation(a_request->start.location);

            ExpiredNavmeshesAutoReadLock lock;
            BSScrapArray<const BSNavmeshInfo*> loadedMeshes;
            g_pathing->GetLoadedMeshes(loadedMeshes);
            BSScrapArray<NavmeshLink> ignored;
            NavMeshSearchHide search(*a_request.ptr, loadedMeshes, ignored);
            BSScrapArray<BSFastNavmeshTriLocation> nodes(32);
            BSScrapArray<NavmeshLink> links(32);
            if (search.Search(startNode, nodes, links)) {
                // The path ends in the middle of the last triangle.
                const BSFastNavmeshTriLocation& last = nodes.Back();
                BSNavmesh* endNavmesh = last.navmesh;
                const BSNavmeshTriangle& endTriangle = last.GetTriangle();
                NiPoint3 endLocation(endNavmesh->vertices[endTriangle.vertices[0]]);
                for (int corner = 1; corner < 3; ++corner) {
                    endLocation += endNavmesh->vertices[endTriangle.vertices[corner]];
                }
                endLocation *= 0.333333f;

                a_solution->AddVirtualNode(startLocation, startNode.navmesh->GetNavmeshInfo());
                a_solution->AddVirtualNode(endLocation, endNavmesh->GetNavmeshInfo());
                a_solution->SetLoadedVirtualNodeIndices(0, 1);

                BSPathSmootherRayCastParams params;
                a_request->ReadSettings(params);
                PathSmootherRayCastUseTrianglePath smoother(nodes, params);
                result = g_pathing->BuildSmoothedPath(*a_request.ptr, *a_solution.ptr, smoother, startLocation, endLocation, nodes, links);
            }
        }
    }
    return result;
}
