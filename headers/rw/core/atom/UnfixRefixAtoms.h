#pragma once
namespace rw { namespace core { namespace atom { class DynamicAtomTable; }}}
// Generated from App1.pdb TPI stream - type_index=0x5347, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace atom {
            class UnfixRefixAtoms
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~UnfixRefixAtoms();
                unsigned short Unfix(const void *, unsigned short, rw::core::atom::DynamicAtomTable *);
                unsigned short Refix(const void *, unsigned short, const rw::core::atom::DynamicAtomTable *);
            protected:
                virtual unsigned short At(const void *, const char *) = 0;
                virtual const char * At(const void *, unsigned short) = 0;
            public:
                UnfixRefixAtoms(const rw::core::atom::UnfixRefixAtoms *);
                UnfixRefixAtoms();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(UnfixRefixAtoms) == 0x4, "rw::core::atom::UnfixRefixAtoms size mismatch vs pre-release PDB");
        }
    }
}
