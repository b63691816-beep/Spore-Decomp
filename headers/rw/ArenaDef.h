#pragma once
namespace rw { class ArenaTypeList; }
namespace rw { class ArenaDefObject; }
namespace rw { namespace core { namespace atom { class UnfixRefixAtoms; }}}
// Generated from App1.pdb TPI stream - type_index=0x44b58, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ArenaDef
    {
    public:
        enum TypeListRequired {
            RWARENADEF_IMPORT_TYPES_ONLY = 0,
            RWARENADEF_EXPORT_TYPES_ONLY = 1,
            RWARENADEF_EXPORT_AND_IMPORT_TYPES = 2,
        };
        ArenaDef(const rw::ArenaDef *);
        ArenaDef(unsigned int, const RwVector<rw::ArenaDefObject> *, const RwVector<rw::ArenaDefObject> *, unsigned int, unsigned int);
        ArenaDef(unsigned int, const RwVector<rw::ArenaDefObject> *, const RwVector<rw::ArenaDefObject> *, unsigned int, RwSharedPtr<rw::core::atom::UnfixRefixAtoms>);
        void GetTypes(rw::ArenaDef::TypeListRequired, rw::ArenaTypeList *);
        unsigned int id;  // 0x0
        unsigned int numSubRefs;  // 0x4
        unsigned int dictPadding;  // 0x8
        RwVector<rw::ArenaDefObject> imports;  // 0xc
        RwVector<rw::ArenaDefObject> exports;  // 0x1c
        RwSharedPtr<rw::core::atom::UnfixRefixAtoms> unfixRefixAtoms;  // 0x2c
    private:
        void InsertTypes(rw::ArenaTypeList *, const RwVector<rw::ArenaDefObject> *);
    public:
        ~ArenaDef();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaDef) == 0x34, "rw::ArenaDef size mismatch vs pre-release PDB");
}
