#pragma once
namespace rw { class IResourceAllocator; }
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
namespace rw { class ExportDef; }
// Generated from App1.pdb TPI stream - type_index=0x44b88, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____
    {
    public:
        SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____(const rw::SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ *);
        SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____(rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > *, const rw::Resource *, const rw::ResourceDescriptor *, rw::IResourceAllocator *);
        SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____();
        ~SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____();
        unsigned int Count();
        unsigned int Unique();
        rw::ResourceDescriptor * GetResourceDescriptor();
        const rw::ResourceDescriptor * GetResourceDescriptor() const;
        rw::Resource * GetResource();
        const rw::Resource * GetResource() const;
        void Swap(rw::SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ *);
    private:
        rw::SharedResourceRefCountImpl<rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > > * m_impl;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____) == 0x4, "rw::SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ size mismatch vs pre-release PDB");
}
