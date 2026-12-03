#pragma once
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "rw/SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDum_aa29b749.h"
// Generated from App1.pdb TPI stream - type_index=0x44ba7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____
    {
    public:
        SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____(const rw::SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ *);
        SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____();
        ~SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____();
        void Reset();
        rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * operator*();
        const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * operator*() const;
        rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * operator->();
        const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * operator->() const;
        rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * Get();
        const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * Get() const;
        rw::ResourceDescriptor * GetResourceDescriptor();
        const rw::ResourceDescriptor * GetResourceDescriptor() const;
        rw::Resource * GetResource();
        const rw::Resource * GetResource() const;
        operator unsigned int();
        unsigned int operator!();
        unsigned int Count();
        unsigned int Unique();
        void Swap(rw::SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ *);
    private:
        rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > * m_ptr;  // 0x0
        rw::SharedResourceRefCount_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ m_count;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____) == 0x8, "rw::SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ size mismatch vs pre-release PDB");
}
