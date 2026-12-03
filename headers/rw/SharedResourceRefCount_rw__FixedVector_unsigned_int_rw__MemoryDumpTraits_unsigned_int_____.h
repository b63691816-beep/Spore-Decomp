#pragma once
namespace rw { class FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___; }
namespace rw { class IResourceAllocator; }
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "rw/FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___.h"
#include "rw/MemoryDumpTraits_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x44bfb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____
    {
    public:
        SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____(const rw::SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ *);
        SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____(rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *, const rw::Resource *, const rw::ResourceDescriptor *, rw::IResourceAllocator *);
        SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____();
        ~SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____();
        unsigned int Count();
        unsigned int Unique();
        rw::ResourceDescriptor * GetResourceDescriptor();
        const rw::ResourceDescriptor * GetResourceDescriptor() const;
        rw::Resource * GetResource();
        const rw::Resource * GetResource() const;
        void Swap(rw::SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ *);
    private:
        rw::SharedResourceRefCountImpl<rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ > * m_impl;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____) == 0x4, "rw::SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ size mismatch vs pre-release PDB");
}
