#pragma once
namespace rw { class IResourceAllocator; }
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
// Generated from App1.pdb TPI stream - type_index=0x44bc2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______
    {
    public:
        SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______(const rw::SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ *);
        SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______(rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > *, const rw::Resource *, const rw::ResourceDescriptor *, rw::IResourceAllocator *);
        SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______();
        ~SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______();
        unsigned int Count();
        unsigned int Unique();
        rw::ResourceDescriptor * GetResourceDescriptor();
        const rw::ResourceDescriptor * GetResourceDescriptor() const;
        rw::Resource * GetResource();
        const rw::Resource * GetResource() const;
        void Swap(rw::SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ *);
    private:
        rw::SharedResourceRefCountImpl<rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > > * m_impl;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______) == 0x4, "rw::SharedResourceRefCount_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ size mismatch vs pre-release PDB");
}
