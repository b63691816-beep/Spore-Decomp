#pragma once
namespace rw { class FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___; }
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "rw/FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___.h"
#include "rw/MemoryDumpTraits_unsigned_int_.h"
#include "rw/SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____.h"
// Generated from App1.pdb TPI stream - type_index=0x44c18, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____
    {
    public:
        SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____(const rw::SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ *);
        SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____();
        ~SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____();
        void Reset();
        rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * operator*();
        const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * operator*() const;
        rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * operator->();
        const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * operator->() const;
        rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * Get();
        const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * Get() const;
        rw::ResourceDescriptor * GetResourceDescriptor();
        const rw::ResourceDescriptor * GetResourceDescriptor() const;
        rw::Resource * GetResource();
        const rw::Resource * GetResource() const;
        operator unsigned int();
        unsigned int operator!();
        unsigned int Count();
        unsigned int Unique();
        void Swap(rw::SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ *);
    private:
        rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * m_ptr;  // 0x0
        rw::SharedResourceRefCount_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ m_count;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____) == 0x8, "rw::SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ size mismatch vs pre-release PDB");
}
