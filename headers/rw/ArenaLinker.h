#pragma once
#include "rw/SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFi_5c4e7f92.h"
#include "rw/SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits__3d888135.h"
#include "rw/SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____.h"
#include "rw/ObjectDef.h"
#include "rw/Resource.h"
namespace rw { class ArenaTypeList; }
namespace rw { class ArenaMapObjectDetails; }
namespace rw { class ArenaHolder; }
namespace rw { class FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___; }
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace core { namespace atom { class DynamicAtomTable; }}}
#include "eastl/less_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x44d02, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ArenaBuilder;
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroup;
        }
    }
}

namespace rw {
    class ArenaLinker
    {
    public:
        class SourceArena
        {
        public:
            SourceArena(const rw::ArenaLinker::SourceArena *);
            SourceArena(const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > *, const rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > *, const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *, void *);
            SourceArena(const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > *, const rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > *, const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *, const rw::Resource *);
            SourceArena();
            ~SourceArena();
            void Initialize(const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > *, const rw::FixedVector<rw::BasicFixedString<char>,rw::MemoryDumpTraits<rw::BasicFixedString<char> > > *, const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *, const rw::Resource *);
        private:
            void Clear();
            void Swap(rw::ArenaLinker::SourceArena *);
            rw::SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ m_importDefs;  // 0x0
            rw::SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ m_exportDefs;  // 0x8
            rw::SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ m_additionalTypes;  // 0x10
            rw::Resource m_unfixedupMemoryDump;  // 0x18
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class ObjDefAndPtr
        {
        public:
            rw::ObjectDef objDef;  // 0x0
            void * ptr;  // 0x24
            rw::Resource resource;  // 0x28
            ObjDefAndPtr();
            ~ObjDefAndPtr();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum LinkerDuplicateObjectsHandling {
            LinkerDisallowDuplicateObjects = 0,
            LinkerMergeDuplicateObjects = 1,
            LinkerDuplicateObjectsHandling_forceEnumSizeInt = 2147483647,
        };
        class DummyObject
        {
        public:
            static rw::ResourceDescriptor GetResourceDescriptor(const rw::ResourceDescriptor *);
            static rw::ArenaLinker::DummyObject * Initialize(const rw::Resource *, const rw::ResourceDescriptor *);
            void Release();
        };
        class DependentArena
        {
        public:
            DependentArena(const rw::ArenaLinker::DependentArena *);
            DependentArena(const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > *, unsigned int);
            DependentArena();
            ~DependentArena();
            void Initialize(const rw::FixedMap<rw::BasicFixedString<char>,rw::ExportDef,rw::MemoryDumpTraits<rw::BasicFixedString<char> >,rw::MemoryDumpTraits<rw::ExportDef> > *, unsigned int);
            void GetExportTypes(rw::ArenaTypeList *);
        private:
            void Swap(rw::ArenaLinker::DependentArena *);
            void Clear();
            rw::SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ m_exportDefs;  // 0x0
            unsigned int m_id;  // 0x8
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        ArenaLinker(rw::ArenaLinker *);
        ArenaLinker(RwVector<rw::ArenaLinker::SourceArena> *, RwVector<rw::ArenaLinker::DependentArena> *, RwVector<RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > > *, unsigned int, unsigned int, unsigned int, rw::core::atom::DynamicAtomTable *, rw::core::arena::ArenaGroup *, rw::ArenaLinker::LinkerDuplicateObjectsHandling);
        ArenaLinker(RwVector<rw::ArenaLinker::SourceArena> *, RwVector<rw::ArenaLinker::DependentArena> *, RwVector<RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > > *, unsigned int, unsigned int, rw::core::atom::DynamicAtomTable *, rw::core::arena::ArenaGroup *, rw::ArenaLinker::LinkerDuplicateObjectsHandling);
        ~ArenaLinker();
        rw::ArenaBuilder * GetArenaBuilder();
    private:
        void CreateArenaLinker(RwVector<rw::ArenaLinker::SourceArena> *, RwVector<rw::ArenaLinker::DependentArena> *, RwVector<RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > > *, unsigned int, unsigned int, rw::core::atom::DynamicAtomTable *, rw::ArenaLinker::LinkerDuplicateObjectsHandling);
        void CreateArenaLinker(RwVector<rw::ArenaLinker::SourceArena> *, RwVector<rw::ArenaLinker::DependentArena> *, RwVector<RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > > *, unsigned int, unsigned int, rw::ArenaLinker::LinkerDuplicateObjectsHandling);
        void CreateVirtualArenas(const RwVector<rw::ArenaLinker::DependentArena> *, RwVector<rw::ArenaHolder *> *, RwMap<std::basic_string<char,std::char_traits<char>,RwAllocator<char> >,rw::ArenaLinker::ObjDefAndPtr,std::less<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > > *, RwVector<rw::core::arena::Arena *> *, RwVector<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > *, rw::core::arena::ArenaGroup *, rw::ArenaLinker::LinkerDuplicateObjectsHandling);
        static bool8 MatchLocalImport(const rw::BasicFixedString<char> *, const RwMap<std::basic_string<char,std::char_traits<char>,RwAllocator<char> >,rw::ArenaLinker::ObjDefAndPtr,std::less<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > > *, RwVector<rw::ArenaLinker::ObjDefAndPtr> *, RwSet<unsigned int,eastl::less_unsigned_int_ > *);
        bool8 FindLocalImport(const rw::BasicFixedString<char> *, const RwMap<std::basic_string<char,std::char_traits<char>,RwAllocator<char> >,rw::ArenaLinker::ObjDefAndPtr,std::less<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > > *);
        static bool8 MatchExternalImport(const rw::BasicFixedString<char> *, const RwMap<std::basic_string<char,std::char_traits<char>,RwAllocator<char> >,rw::ArenaLinker::ObjDefAndPtr,std::less<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > > *, RwVector<rw::ArenaLinker::ObjDefAndPtr> *, RwSet<unsigned int,eastl::less_unsigned_int_ > *, RwMap<std::basic_string<char,std::char_traits<char>,RwAllocator<char> >,rw::ArenaLinker::ObjDefAndPtr,std::less<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > > *);
        static void AddNewDefsToSymbolTable(const rw::ArenaLinker::SourceArena *, rw::core::arena::Arena *, RwMap<std::basic_string<char,std::char_traits<char>,RwAllocator<char> >,rw::ArenaLinker::ObjDefAndPtr,std::less<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > > *, RwVector<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > *, rw::ArenaLinker::LinkerDuplicateObjectsHandling);
        rw::ArenaBuilder * m_finalArenaBuilder;  // 0x0
        RwVector<rw::ArenaHolder *> m_depArenaHolders;  // 0x4
        RwVector<rw::SharedResource<rw::ArenaLinker::DummyObject> > m_dummyObjects;  // 0x14
        rw::core::arena::ArenaGroup * m_arenaGroup;  // 0x24
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaLinker) == 0x28, "rw::ArenaLinker size mismatch vs pre-release PDB");
}
