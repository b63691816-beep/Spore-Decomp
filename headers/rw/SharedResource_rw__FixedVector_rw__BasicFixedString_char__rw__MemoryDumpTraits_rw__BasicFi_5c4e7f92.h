#pragma once
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "rw/SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__6152743a.h"
// Generated from App1.pdb TPI stream - type_index=0x44be1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______
    {
    public:
        SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______(const rw::SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ *);
        SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______();
        ~SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______();
        void Reset();
        rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * operator*();
        const rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * operator*() const;
        rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * operator->();
        const rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * operator->() const;
        rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * Get();
        const rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * Get() const;
        rw::ResourceDescriptor * GetResourceDescriptor();
        const rw::ResourceDescriptor * GetResourceDescriptor() const;
        rw::Resource * GetResource();
        const rw::Resource * GetResource() const;
        operator unsigned int();
        unsigned int operator!();
        unsigned int Count();
        unsigned int Unique();
        void Swap(rw::SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ *);
    private:
        rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > * m_ptr;  // 0x0
        rw::SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ m_count;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______) == 0x8, "rw::SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ size mismatch vs pre-release PDB");
}
