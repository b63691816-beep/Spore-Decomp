#pragma once
namespace rw { class ArenaDef; }
namespace rw { class ArenaMapObjectDetails; }
namespace rw { class ArenaHolder; }
namespace rw { namespace core { namespace arena { class Arena; }}}
namespace rw { namespace core { namespace atom { class UnfixRefixAtoms; }}}
#include "rw/FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___.h"
#include "rw/MemoryDumpTraits_unsigned_int_.h"
#include "rw/SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits__3d888135.h"
#include "rw/SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFi_5c4e7f92.h"
#include "rw/SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____.h"
// Generated from App1.pdb TPI stream - type_index=0x44ab9, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroup;
        }
    }
}

namespace rw {
    class ArenaBuilder
    {
    public:
        ArenaBuilder(rw::ArenaBuilder *);
        ArenaBuilder(const rw::ArenaDef *, rw::core::arena::ArenaGroup *, const RwVector<unsigned int> *, const RwVector<rw::core::arena::Arena *> *, const RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > *);
        ~ArenaBuilder();
        rw::core::arena::Arena * GetArena();
        rw::core::arena::Arena * GetDefinitionArena();
        const RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > * GetMapObjectDetails();
        rw::core::atom::UnfixRefixAtoms * GetUnfixRefixAtomIDCallbacks();
        void SetUnfixRefixAtomIDCallbacks(RwSharedPtr<rw::core::atom::UnfixRefixAtoms> *);
    private:
        static const RwVector<rw::core::arena::Arena *> sm_defaultEmptyArenaList;  // static const/member (value not captured)
        static const RwVector<unsigned int> sm_defaultEmptyTypesList;  // static const/member (value not captured)
        static const RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > sm_defaultEmptyMapObjectDetails;  // static const/member (value not captured)
        void CreateDefinitionArena();
        void CreateImportArena(const rw::ArenaDef *);
        void CreateExportArena(const rw::ArenaDef *, const RwVector<unsigned int> *, const RwVector<rw::core::arena::Arena *> *);
        void AddImportObjects(const rw::ArenaDef *, const RwVector<rw::core::arena::Arena *> *);
        void AddExportObjects(const rw::ArenaDef *);
        void AddAdditionalExportTypesList(const RwVector<unsigned int> *);
        void CreateMapObjects(const rw::ArenaDef *);
        void UpdateMapObjects(const RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > *);
        std::auto_ptr<rw::ArenaHolder> m_export;  // 0x0
        std::auto_ptr<rw::ArenaHolder> m_import;  // 0x4
        std::auto_ptr<rw::ArenaHolder> m_definition;  // 0x8
        rw::SharedResource_rw__FixedMap_rw__BasicFixedString_char__rw__ExportDef_rw__MemoryDumpTraits_rw__BasicFixedString_char____rw__MemoryDumpTraits_rw__ExportDef_____ m_exportDefs;  // 0xc
        rw::SharedResource_rw__FixedVector_rw__BasicFixedString_char__rw__MemoryDumpTraits_rw__BasicFixedString_char_______ m_importDefs;  // 0x14
        rw::SharedResource_rw__FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int_____ m_exportAdditionalTypeList;  // 0x1c
        RwSet<rw::ArenaMapObjectDetails,std::less<rw::ArenaMapObjectDetails> > m_mapObjectDetails;  // 0x24
        RwSharedPtr<rw::core::atom::UnfixRefixAtoms> m_unfixRefixAtoms;  // 0x30
        rw::core::arena::ArenaGroup * m_arenaGroup;  // 0x38
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaBuilder) == 0x3c, "rw::ArenaBuilder size mismatch vs pre-release PDB");
}
